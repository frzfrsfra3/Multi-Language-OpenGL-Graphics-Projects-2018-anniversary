<#
.SYNOPSIS
    Extracts project structure and source code without comments for a multi‑language repo.
.DESCRIPTION
    Reads all relevant source files (C#, Java, C++, GLSL shaders, etc.), 
    removes comments, and writes a clean tree + content to a single output file.
    Excludes bin/obj/packages/.vs/node_modules/dist/build and user/suo/lock files.
#>

$output = "output_full.txt"

# Start with an empty UTF‑8 file
"" | Out-File $output -Encoding utf8

# --- Gather relevant files ---
$files = Get-ChildItem -Path . -Recurse -File | Where-Object {
    # Only these extensions – covers all languages you mentioned
    $_.Extension -in ".cs", ".csproj", ".sln", ".resx", ".xaml", ".config",
                      ".java", ".xml", ".properties", ".gradle", ".mf",
                      ".cpp", ".c", ".h", ".hpp", ".cxx", ".cc", ".hh", ".hxx",
                      ".glsl", ".vert", ".frag", ".comp", ".geom", ".tesc", ".tese",
                      ".txt", ".md", ".bat", ".sh", ".ps1", ".yml", ".yaml", ".json" -and
    # Exclude common build / package / IDE folders
    $_.FullName -notmatch '\\bin\\|\\obj\\|\\packages\\|\.vs\\|\\node_modules\\|\\dist\\|\\build\\' -and
    # Exclude user‑specific and lock files
    $_.Name -notmatch '\.user$|\.suo$|packages\.lock\.json\.TXT$' -and
    # Exclude files that contain "copy" in the name (from your original rule)
    $_.Name -notmatch 'copy'
}

# --- Build filtered tree ---
"=== FILTERED TREE ===" | Out-File $output -Append -Encoding utf8

$files | Group-Object DirectoryName | Sort-Object Name | ForEach-Object {
    "`n[DIR] $($_.Name)" | Out-File $output -Append -Encoding utf8
    $_.Group | Sort-Object Name | ForEach-Object {
        "  |-- $($_.Name)" | Out-File $output -Append -Encoding utf8
    }
}

# --- Output file contents without comments ---
"`n=== FILE CONTENT ===" | Out-File $output -Append -Encoding utf8

$files | ForEach-Object {
    "`n===== $($_.FullName) =====" | Out-File $output -Append -Encoding utf8

    # Determine comment style by extension
    $ext = $_.Extension.ToLower()
    $isCSharp = $ext -in ".cs", ".csproj", ".sln", ".resx", ".xaml", ".config"
    $isJava   = $ext -eq ".java"
    $isCpp    = $ext -in ".cpp", ".c", ".h", ".hpp", ".cxx", ".cc", ".hh", ".hxx"
    $isGlsl   = $ext -in ".glsl", ".vert", ".frag", ".comp", ".geom", ".tesc", ".tese"
    $isXml    = $ext -in ".xml", ".xaml", ".config", ".resx", ".csproj", ".sln", ".properties", ".gradle", ".mf"
    $isScript = $ext -in ".bat", ".ps1", ".sh"        # line comment: # (or :: for bat)
    $isYaml   = $ext -in ".yml", ".yaml"
    $isJson   = $ext -eq ".json"                     # no native comments, but we'll skip if any

    Get-Content $_.FullName | ForEach-Object {
        $line = $_
        # Remove comments based on language
        if ($isCSharp -or $isJava -or $isCpp -or $isGlsl) {
            # Remove // line comments
            $line = $line -replace '//.*', ''
            # Remove /* block comments */ (non‑greedy)
            $line = $line -replace '/\*.*?\*/', ''
        }
        if ($isXml) {
            # Remove XML comments <!-- ... -->
            $line = $line -replace '<!--.*?-->', ''
        }
        if ($isScript) {
            # Remove # line comments (and :: for batch)
            $line = $line -replace '#.*', ''
            $line = $line -replace '::.*', ''
        }
        if ($isYaml) {
            # Remove # line comments
            $line = $line -replace '#.*', ''
        }
        # JSON has no official comments, but if any, strip // or /* */
        if ($isJson) {
            $line = $line -replace '//.*', ''
            $line = $line -replace '/\*.*?\*/', ''
        }
        $line
    } | Where-Object { $_.Trim() -ne "" } |
    Out-File $output -Append -Encoding utf8
}

Write-Host "Done! Output written to $output"
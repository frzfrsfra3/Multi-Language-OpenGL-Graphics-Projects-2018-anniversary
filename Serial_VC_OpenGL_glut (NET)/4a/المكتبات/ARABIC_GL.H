///////////////////////////////////////
//    LIBYA.H   and   ARABIC_GL.H    //
/////////////////////////////////////////         By: AL Bara Ramli         //  
//       From: Tripoly Libya         //
//   My Email: sbr_system@yahoo.com  //     
//My Web Site: sbrsystem.8m.com      // 
/////////////////////////////////////////***********************************//

///////////////////////////////////////
//            LIBYA.H                //
//            Version 1              //
//     Last Update in 26/9/2007      //
///////////////////////////////////////
// LIBYA.H:to Run graphic Program of //
// Borland Turbo C PLUS PLUS v3      // 
// That use(graphics.h) to use under //
// VC PLUS PLUS 7.0                  //
///////////////////////////////////////

#include <GL/glut.h>
#include <math.h>

float MAX_X=X_WINDOW,MAX_Y=Y_WINDOW;
int DRAW_COLOR=15,WINDOWS_COLOR=0;

void Drawing ();

int getcolor()
{
	return DRAW_COLOR;
}

int getbkcolor()
{
	return WINDOWS_COLOR;
}

void setcolor(int c)
{
DRAW_COLOR=c;	
switch(c)
  {
  case 0: glColor3f(0.0, 0.0, 0.0); break;
  case 1: glColor3f(0.0, 0.0, 1.0); break;
  case 2: glColor3f(0.0, 1.0, 0.0); break;
  case 4: glColor3f(1.0, 0.0, 0.0); break;
  case 6: glColor3f(0.5, 0.5, 0.0); break;
  case 15:glColor3f(1.0, 1.0, 1.0); break;
  }
}

void cleardevice()
{
glClear(GL_COLOR_BUFFER_BIT);
}

void setbkcolor(int c)
{
WINDOWS_COLOR=c;
 switch(c)
  {
  case 0: glClearColor(0.0, 0.0, 0.0, 1.0); break;
  case 1: glClearColor(0.0, 0.0, 1.0, 1.0); break;
  case 2: glClearColor(0.0, 1.0, 0.0, 1.0); break;
  case 4: glClearColor(1.0, 0.0, 0.0, 1.0); break;
  case 6: glClearColor(0.5, 0.5, 0.0, 1.0); break;
  case 15:glClearColor(1.0, 1.0, 1.0, 1.0); break;
  }
  cleardevice();
}

void point_dos(float x, float y)
{
y=y/(MAX_Y/2);
x=x/(MAX_X/2);
glVertex2f(x-1,-y+1);
}

void point(float x, float y)
{
y=y/(MAX_Y/2);
x=x/(MAX_X/2);
glBegin(GL_POINTS);
glVertex2f(x,y);
glEnd();
//glFlush();
}

void putpixel(float x, float y,int c)
{
int save_color=getcolor();
glBegin(GL_POINTS);
setcolor(c);
point_dos(x, y);
glEnd();
setcolor(save_color);
//glFlush();
}

void line(float x1, float y1,float x2, float y2)
{
glBegin(GL_LINES);

point_dos(x1,y1);
point_dos(x2,y2);

glEnd();
//glFlush();
}

void rectangle(float x1, float y1,float x2, float y2)
{
glBegin(GL_LINES);

point_dos(x1,y1);
point_dos(x2,y1);

point_dos(x1,y2);
point_dos(x2,y2);

point_dos(x1,y1);
point_dos(x1,y2);

point_dos(x2,y1);
point_dos(x2,y2);

glEnd();
//glFlush();
}

void circle(float a, float b, float r)
{
	double x,y;

glBegin(GL_POINTS);
	for(x=-2*r;x<2*r;x+=0.01)
	{
	y=sqrt(pow(r,2)-pow(x,2));
	point_dos(x+a,y+b);
	y=-sqrt(pow(r,2)-pow(x,2));
	point_dos(x+a,y+b);
	}
	glEnd();
//glFlush();
}

void ini_g()
{
//setcolor(a);
//setbkcolor(b);
//glPointSize(1.0);
glMatrixMode(GL_PROJECTION);    
glLoadIdentity();
gluOrtho2D(0 , MAX_X , 0 , MAX_Y); 
}

void ini_w(char titel[60],int x1,int y1,int x2,int y2)
{
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(x2,y2);
glutInitWindowPosition(x1,y1);
glutCreateWindow(titel);
}
///////////////////////////////////////
//           ARABIC_GL.H             //
//            Version 1              //
//      Last Update in 26/9/2007     //
///////////////////////////////////////
#include<stdio.h>
#include<string.h>
#include<conio.h>

#define NX 20
#define NY 20
#define T 20
#define NS 100
////////////////////////////////////////////////////////////////////////////
//#include<bitmap.h>
//#include<dos.h>
//#include<dir.h>
#include <string.h>
#define space_char 999
char  dd1[60];
int LONG_X;
int LONG_Y;
////////////////////////////////////////////////////////////////////////////
void save()
{
FILE *f;
int i;
f = fopen("c:\\t.txt", "w");
for(i=0;i<=161;i++)fprintf(f, "case '': char_file=%d;break;\n",i);

fclose(f);
}
////////////////////////////////////////////////////////////////////////////
int rfile(char *path,char s[10000])
{
char c;int i;
FILE *F;
//printf("%s\n",path);
if((F = fopen(path, "r"))==NULL){printf("\nfolder FONT2 not exsist!: %s",path);getch();exit(0);}
fseek(F, 0, SEEK_SET);
for(i=0;i<10000;i++)
{
   c = fgetc(F);
   if(c == EOF ||c=='\0') {break;} else {if(c=='\n') {i-=1;} else {s[i]=c;}}
   //printf("%c",c);
}
fclose(F);
return i;
}
///////////////////////////////////////////////////////////////////////////
int puticon(int x,int y,int fold,int fil,int color,int back_color)
{
char path[60],xxx[60]="\\%d\\%d.txt\0",dd2[60];
char a[10000];
int r=-1,max=0,i=0,Y,j,LC=LONG_X,RC=0;//the position of alpha
strcpy(dd2,dd1);
strcat(dd2,xxx);
sprintf(path,dd2,fold,fil);
//printf("%s",dd2);
rfile(path,a);
//printf("\npath=%s\n",path);getch();
  i=0;
  for(Y=0;Y<LONG_Y;Y++)
  {     //printf("\n");
    for(j=0;j<LONG_X;j++)
    {

      if(a[i]=='1')
      {
      if(j>RC) RC=j;
      if(j<LC) LC=j;
      }// the a[c][Y][j] return the color of (j,Y) position
    i++;
    }
  }
  i=0;
  if(fil==space_char){LC=0;RC=LONG_X/8;} // fil=space_char mean space key   ' ' 60-30=30
  else
  for(Y=0;Y<LONG_Y;Y++)
  {
    for(j=0;j<LONG_X;j++)
    {

      if(a[i]=='1')
      {
      a[i]=color;
      if( max< (j+x+LONG_X-RC) ) max=(j+x)+(LONG_X-RC);

      putpixel((j+x)+(LONG_X-RC),(Y+y),a[i]);
	   // the a[c][Y][j] return the color of (j,Y) position
      }
      //else {a[i]=back_color;putpixel((j+x)+(LONG_X-RC),(Y+y),a[i]);}
      if(a[i]==back_color){}
    i++;
    }
  }
  //setcolor(1); rectangle(x+LC+(LONG_X-RC),y,x+LONG_X,y+LONG_Y);
  r=(LC+(LONG_X-RC)-1);
  return r;
}
////////////////////////////////////////////////////////////////////////////
/*int save_2d_file(char *a,int b,char *c,char *k)
{
FILE *f;
int r=0,d=0,m=0,i,j;
  if ((f = fopen(a, k))  == NULL)
  {
   printf("\nCannot open output file.\n");
   r=0;
  }
  else r=1;
   for(i=0;i<LONG_Y;i++)
   {
    for(j=0;j<LONG_X;j++)
    {
    if(c[d]=='1') {if(i>m) m=i+1;}
    fprintf(f, "%c", c[d++]);
    }
    fprintf(f, "%c", c[d++]);
   }
   //fprintf(f, "m=%d", m);
   if(b==d-1) {}
fclose(f);
return r;
}
////////////////////////////////////////////////////////////////////////////
int get_char_from_image(int x,int y,char *path,char *path_new_file,int n)
{

int i,j,k,t,v,e=0;char p[10000],name[20],*folder;
if(n==1) {v=0;displaybitmap(x-17,y-443,path);}
else {v=81;displaybitmap(x-566,y-443,path);}
setcolor(4);
for(j=0;j<53*9;j+=53)
{
  for(i=0;i<(LONG_X+1)*9;i+=(LONG_X+1))
  {
  e=0;
    rectangle(-1+x+1+i,-1+y+1+j,1+x+LONG_X+i,1+y+LONG_Y+j);
    for(k=0;k<LONG_Y;k++)
    {
      for(t=0;t<LONG_X;t++)
      {
      if(getpixel(x+1+t+i,y+1+k+j)!=15) p[e]='1'; else p[e]='0';
      e++;
      }
      p[e]='\n';
      e++;
    }
  p[e]='\0';
  sprintf(name,path_new_file,v);//printf("%s ",name);
  save_2d_file(name,strlen(p),p,"w");
  v++;
  }

}
return 0;
}
      */
///////////////////////////////////////////////////
//void puts_arabic(int,int,int,char *,int ,int );
//void gets_arabic(int ,int,int,char *,int ,int );
int rf(char s[400],char nf[T])
{
char c;int i;
FILE *F;
nf[T+1]='\0';
F=fopen(nf, "r");
fseek(F, 0, SEEK_SET);
for(i=0;i<400;i++)
{
   c = fgetc(F);
   if(c == EOF ||c=='=') break; else if(c=='\n') {i-=1;} else {s[i]=c;}
}
fclose(F);
return i;
}
////////////////////////////////////////////////////////////////////////
void putchar_arab(int x,int y,char nf[T],int color,int back_color)
{
char a[400];
int i=0,Y,j;//the position of alpha
rf(a,nf);
  for(Y=0;Y<NY;Y++)
  {     //printf("\n");
    for(j=0;j<NX;j++)
    {

		if(a[i]=='1')
		{
		a[i]=color;//to chang color of display on screan
	    putpixel((j+x),(Y+y),a[i]);  // the a[c][Y][j] return the color of (j,Y) position
		}
 else a[i]=back_color;

    i++;
    }
  }
}
////////////////////////////////////////////////////////////////////////
void con_to_list(char nf[T],char n[3])
{
int i,j=0;
for (i=8;i<11;i++) {nf[i]=n[j];j+=1;}
}
/////////////////////////////////////////////////////////////////////////////
int is_link_L(char c)
{
int r=-1;
  if((c=='j')||(c=='f')||(c=='o')||(c=='p' )||(c=='[')||(c=='w')||(c=='d')||
     (c=='s')||(c=='u')||(c=='/')||(c=='\'')||(c=='g')||(c==';')||(c=='r')||
     (c=='k')||(c=='i')||(c=='z')||(c=='e')||(c=='q' )||(c=='t')||(c=='y')||
     (c=='l')||(c=='d')||(c=='a'))         //||(c==' ')
   {r=1;}
  else
  //if((c=='')||(c=='')||(c=='')||(c=='')||(c=='')||(c=='')||(c=='')||
  //   (c=='')||(c=='')||(c=='')||(c=='')||(c=='')||(c=='')||(c=='')||
  //   (c=='')||(c=='')||(c=='')||(c=='')||(c=='')||(c=='')||(c==''))
  {r=0;}

return r;
}
int is_link_R(char c)
{
int r=-1;
  if((c=='H' )||(c=='N')||(c=='j')||(c=='m')||(c=='f')||(c=='h')||(c=='o')||
     (c=='p' )||(c=='[')||(c=='w')||(c=='a')||(c=='s')||(c=='u')||(c=='/')||
     (c=='\'')||(c=='g')||(c==';')||(c=='r')||(c=='n')||(c==',')||(c=='i')||
     (c=='k')||(c=='b')||(c=='T')||(c=='G')||(c=='B')||(c=='z')||(c=='Y')||
     (c=='c')||(c=='e')||(c=='.')||(c=='v')||(c=='`')||(c==']')||(c=='q')||
     (c=='t')||(c=='y')||(c=='l')||(c=='d'))
   {r=1;}
  else
  //if((c=='x')||(c==' '))
  {r=0;}

return r;
}
/////////////////////////////////////////////////////////////////////////////

int check_char(int z,int i,char w[NS],int tik)
{
int char_file=0;
if(z==20)
{
   switch(w[i])
    {
case ' ': char_file=space_char;break;
 //case '\n':y=y+40;x=CX;break;
/*case '': char_file=0;break;
case '': char_file=1;break;
case '': char_file=2;break;
case '': char_file=3;break;
case '': char_file=4;break;
case '': char_file=5;break;
case '': char_file=6;break;
case '': char_file=7;break;
case '': char_file=8;break; */
case 'H': if(tik==3) char_file=9;
else if(tik==4)char_file=10;
break;

case 'N': if(tik==3) char_file=11;
else if(tik==4)char_file=12;
break;

case 'x': if(tik==4) char_file=13;
break;

/*case '': char_file=14;
case '': char_file=15;
case '': char_file=16;
case '': char_file=17;*/

case 'j':if(tik==1)char_file=115;
else if(tik==2) char_file=116;
else if(tik==3)char_file=18;
else if(tik==4) char_file=19;
break;

case 'm': if(tik==3)char_file=20;
else if(tik==4) char_file=21;
break;

case 'f': if(tik==1) char_file=22;
else if(tik==2) char_file=23;
else if(tik==3) char_file=24;
else if(tik==4) char_file=25;
break;

case 'h': if(tik==3)char_file=26;
else if(tik==4) char_file=99 ;
break;

case 'o': if(tik==1)char_file=27;
else if(tik==2) char_file=28;
else if(tik==3) char_file=29;
else if(tik==4) char_file=30;
break;

case 'p': if(tik==1)char_file=31;
else if(tik==2) char_file=32;
else if(tik==3) char_file=33;
else if(tik==4) char_file=34;
break;

case '[': if(tik==1)char_file=35;
else if(tik==2) char_file=108;
else if(tik==3) char_file=109;
else if(tik==4) char_file=110;
break;

case 'w': if(tik==1)char_file=133;
else if(tik==2) char_file=134;
else if(tik==3) char_file=36;
else if(tik==4)char_file=37;
break;

case 'a': if(tik==1)char_file=38;
else if(tik==2) char_file=39;
else if(tik==3) char_file=40;
else if(tik==4) char_file=41;
break;

case 's': if(tik==1)char_file=42;
else if(tik==2) char_file=43;
else if(tik==3) char_file=44;
else if(tik==4) char_file=117;
break;

case 'u': if(tik==1)char_file=45;
else if(tik==2) char_file=46;
else if(tik==3) char_file=47;
else if(tik==4) char_file=48;
break;

case '/': if(tik==1)char_file=49;
else if(tik==2) char_file=50;
else if(tik==3) char_file=51;
else if(tik==4) char_file=52;
break;

case '\'': if(tik==1)char_file=53;
else if(tik==2) char_file=126;
else if(tik==3) char_file=127;
else if(tik==4) char_file=128;
break;

case 'g': if(tik==1)char_file=151;
else if(tik==2) char_file=152;
else if(tik==3) char_file=54;
else if(tik==4) char_file=55;
break;

case ';': if(tik==1)char_file=56;
else if(tik==2) char_file=57;
else if(tik==3) char_file=58;
else if(tik==4) char_file=59;
break;

case 'r': if(tik==1)char_file=60;
else if(tik==2) char_file=61;
else if(tik==3) char_file=62;
else if(tik==4) char_file=135;
break;

case 'n': if(tik==3)char_file=63;
else if(tik==4) char_file=64;
break;

case ',': if(tik==3)char_file=65;
else if(tik==4) char_file=66;
break;

case 'i': if(tik==1)char_file=67;
else if(tik==2) char_file=68;
else if(tik==3) char_file=69;
else if(tik==4) char_file=70;
break;

case 'k': if(tik==1)char_file=71;
else if(tik==2) char_file=144;
else if(tik==3) char_file=145;
else
if(tik==4) char_file=146;
break;

/*
case '': char_file=73;break;
case '': char_file=74;break;
case '': char_file=75;break;
case '': char_file=76;break;
case '': char_file=77;break;*/

case 'b': if(tik==3)char_file=78;
else if(tik==4) char_file=79;
break;

case 'T': if(tik==3)char_file=80;
else if(tik==4) char_file=153;
break;

/*case '': char_file=81;break;
case '': char_file=82;break;
case '': char_file=83;break;
case '': char_file=84;break;
case '': char_file=85;break;
case '': char_file=86;break;
case '': char_file=87;break;
case '': char_file=88;break;
case '': char_file=89;break;
case '': char_file=90;break;
case '': char_file=91;break;
case '': char_file=92;break;
case '': char_file=93;break;
case '': char_file=94;break;
case '': char_file=95;break;
case '': char_file=96;break;
case '': char_file=97;break;
case '': char_file=98;break; */

case 'z': if(tik==1)char_file=100;
else if(tik==2) char_file=101;
else if(tik==3) char_file=102;
else if(tik==4) char_file=103;
break;

case 'Y': if(tik==3)char_file=104;
else if(tik==4) char_file=105;
break;

case 'c': if(tik==3)char_file=106;
else if(tik==4) char_file=107;
break;

case 'e': if(tik==1)char_file=111;
else if(tik==2) char_file=112;
else if(tik==3) char_file=113;
else if(tik==4) char_file=114;
break;

case '.': if(tik==3)char_file=118;
else if(tik==4) char_file=119;
break;

case 'v': if(tik==3)char_file=120;
else if(tik==4) char_file=121;
break;

case '`': if(tik==3)char_file=122;
else if(tik==4) char_file=123;
break;

case ']': if(tik==3)char_file=124;
else if(tik==4) char_file=125;
break;

case 'q': if(tik==1)char_file=129;
else if(tik==2) char_file=130;
else if(tik==3) char_file=131;
else if(tik==4) char_file=132;
break;

case 't': if(tik==1)  char_file=136;
else if(tik==2)  char_file=137;
else if(tik==3)  char_file=138;
else if(tik==4)  char_file=139;
break;

case 'y': if(tik==1)char_file=140;
else if(tik==2) char_file=141;
else if(tik==3) char_file=142;
else if(tik==4) char_file=143;
break;

case 'l': if(tik==1)char_file=147;
else if(tik==2) char_file=148;
else if(tik==3) char_file=149;
else if(tik==4) char_file=150;
break;

case 'G': if(tik==3)char_file=154;
else if(tik==4) char_file=155;
break;

case 'B': if(tik==3)char_file=156;
else if(tik==4) char_file=157;
break;

case 'd': if(tik==1)char_file=158;
else if(tik==2) char_file=159;
else if(tik==3) char_file=160;
else if(tik==4) char_file=161;
break;
case '>': char_file=200;break;
case '0': char_file=201;break;
case '1': char_file=202;break;
case '2': char_file=203;break;
case '3': char_file=204;break;
case '4': char_file=205;break;
case '5': char_file=206;break;
case '6': char_file=207;break;
case '7': char_file=208;break;
case '8': char_file=209;break;
case '9': char_file=210;break;
case '=': char_file=211;break;
case '+': char_file=212;break;
case '-': char_file=213;break;
case '\\': char_file=214;break;
//
case '*': char_file=215;break;
case '(': char_file=216;break;
case ')': char_file=217;break;
case '!': char_file=218;break;
case '?': char_file=219;break;
case ':': char_file=220;break;
case '<': char_file=221;break;
case '@': char_file=222;break;
///
case '%': char_file=224;break;
case '^': char_file=225;break;
case '"': char_file=226;break;
//default :;
    }
}
else
if(z==15)
{
switch (w[i])
{
case ' ': char_file=space_char;break;
case 'j':
if(tik==1)char_file=115;
else if(tik==2) char_file=116;
else if(tik==3) char_file=12;
else if(tik==4) char_file=13;
break;
case 'm':
if(tik==3)char_file=14;
else if(tik==4) char_file=15;
break;
case 'f':
if(tik==1)char_file=16;
else if(tik==2) char_file=17;
else if(tik==3) char_file=18;
else if(tik==4) char_file=19;
break;
case 'h':
if(tik==3) char_file=20;
else if(tik==4) char_file=21;
 break;
case 'z':
if(tik==1)char_file=22;
else if(tik==2) char_file=23;
else if(tik==3) char_file=93;
else if(tik==4) char_file=94;
break;
case 'v':
if(tik==3) char_file=24;
else if(tik==4) char_file=25;
 break;
case '`':
if(tik==3) char_file=26;
else if(tik==4) char_file=27;
break;
case ']':
if(tik==3) char_file=28;
else if(tik==4) char_file=29;
break;
case 'o':
if(tik==1) char_file=30;
else if(tik==2) char_file=31;
else if(tik==3) char_file=32;
else if(tik==4) char_file=33;
break;
case 'p':
if(tik==1) char_file=34;
else if(tik==2) char_file=35;
else if(tik==3) char_file=105;
else if(tik==4) char_file=106;
break;
case '/':
if(tik==1) char_file=139;
if(tik==2) char_file=140;
if(tik==3) char_file=36;
if(tik==4) char_file=37;
break;
case '\'':
if(tik==1) char_file=38;
else if(tik==2) char_file=39;
else if(tik==3) char_file=40;
else if(tik==4) char_file=41;
break;
case 'q':
if(tik==1) char_file=42;
else if(tik==2) char_file=43;
else if(tik==3) char_file=44;
else if(tik==4) char_file=45;
break;
case 'w':
if(tik==1) char_file=46;
if(tik==2) char_file=47;
if(tik==3) char_file=117;
if(tik==4) char_file=118;
break;
case 'g':
if(tik==1) char_file=151;
if(tik==2) char_file=152;
if(tik==3) char_file=48;
if(tik==4) char_file=49;
break;
case ';':
if(tik==1) char_file=50;
if(tik==2) char_file=51;
if(tik==3) char_file=52;
if(tik==4) char_file=53;
break;
case 'r':
if(tik==1) char_file=54;
if(tik==2) char_file=55;
if(tik==3) char_file=56;
if(tik==4) char_file=57;
break;
case 't':
if(tik==1) char_file=58;
if(tik==2) char_file=59;
if(tik==3) char_file=129;
if(tik==4) char_file=130;
break;
case 'B':
if(tik==3) char_file=60;
if(tik==4) char_file=61;
break;
case 'd':
if(tik==1) char_file=62;
if(tik==2) char_file=63;
if(tik==3) char_file=64;
if(tik==4) char_file=65;
break;
case 'n':
if(tik==3) char_file=66;
if(tik==4) char_file=67;
break;
case ',':
if(tik==3) char_file=68;
if(tik==4) char_file=69;
break;
case 'i':
if(tik==1) char_file=70;
if(tik==2) char_file=71;
if(tik==3) char_file=141;
if(tik==4) char_file=142;
break;
case 'Y':
if(tik==3) char_file=95;
if(tik==4) char_file=96;
break;
case 'c':
if(tik==3) char_file=97;
if(tik==4) char_file=98;
break;
case 'H':
if(tik==3) char_file=99;
if(tik==4) char_file=100;
break;
case 'N':
if(tik==3) char_file=101;
if(tik==4) char_file=102;
break;
case 'x':
if(tik==4) char_file=103;
break;
case '[':
if(tik==1) char_file=107;
if(tik==2) char_file=108;
if(tik==3) char_file=109;
if(tik==4) char_file=110;
break;
case 'e':
if(tik==1) char_file=111;
if(tik==2) char_file=112;
if(tik==3) char_file=113;
if(tik==4) char_file=114;
break;
case 'a':
if(tik==1) char_file=119;
if(tik==2) char_file=120;
if(tik==3) char_file=121;
if(tik==4) char_file=122;
break;
case 's':
 if(tik==1) char_file=123;
 if(tik==2) char_file=124;
 if(tik==3) char_file=125;
 if(tik==4) char_file=126;
break;
case '.':
 if(tik==3) char_file=127;
 if(tik==4) char_file=128;
break;
case 'y':
 if(tik==1) char_file=131;
 if(tik==2) char_file=132;
 if(tik==3) char_file=133;
 if(tik==4) char_file=134;
break;
case 'u':
 if(tik==1) char_file=135;
 if(tik==2) char_file=136;
 if(tik==3) char_file=137;
 if(tik==4) char_file=138;
break;
case 'k':
 if(tik==1) char_file=143;
 if(tik==2) char_file=144;
 if(tik==3) char_file=145;
 if(tik==4) char_file=146;
break;
case 'l':
 if(tik==1) char_file=147;
 if(tik==2) char_file=148;
 if(tik==3) char_file=149;
 if(tik==4) char_file=150;
break;
case 'b':
if(tik==3) char_file=159;
if(tik==4) char_file=160;
break;
case 'T':
 if(tik==3) char_file=161;
 if(tik==4) char_file=162;
break;
case 'G':
 if(tik==3) char_file=163;
 if(tik==4) char_file=164;
break;
 //if(tik==3) char_file=155;
 //if(tik==4) char_file=156;
 //if(tik==3) char_file=157;
 //if(tik==4) char_file=158;
 case '>': char_file=200;break;
case '0': char_file=201;break;
case '1': char_file=202;break;
case '2': char_file=203;break;
case '3': char_file=204;break;
case '4': char_file=205;break;
case '5': char_file=206;break;
case '6': char_file=207;break;
case '7': char_file=208;break;
case '8': char_file=209;break;
case '9': char_file=210;break;
case '=': char_file=211;break;
case '+': char_file=212;break;
case '-': char_file=213;break;
case '\\': char_file=214;break;
//
case '*': char_file=215;break;
case '(': char_file=216;break;
case ')': char_file=217;break;
case '!': char_file=218;break;
case '?': char_file=219;break;
case ':': char_file=220;break;
case '<': char_file=221;break;
case '@': char_file=222;break;
///
case '%': char_file=224;break;
case '^': char_file=225;break;
case '"': char_file=226;break;
}
}
return char_file;
}
/////////////////////////////////////////////////////////////////////////////
void del_char(int *i, char w[NS],int *x,int *y,int DL[NS],int back_color)
{
int j;
setcolor(back_color);
       *x+=(LONG_X-DL[*i-1]);
       for(j=0;j<LONG_Y;j++) rectangle(*x+DL[*i-1],*y+j,*x+LONG_X,*y+j);
       w[*i]='\0';w[*i-1]='\0';

}
void del_char2(int *i, char w[NS],int *x,int *y,int DL[NS],int back_color)
{
int j;
setcolor(back_color);
       *x+=(LONG_X-DL[*i-1]);
       for(j=0;j<LONG_Y;j++) rectangle(*x+DL[*i-1],*y+j,*x+LONG_X,*y+j);
       w[*i]='\0';
}
/////////////////////////////////////////////////////////////////////////////
void del_c(int *i, char w[NS],int *x,int *y,int DL[NS],int back_color)
{
int j;

       setcolor(back_color);
       if(*i>=1)
       {
       *x+=(LONG_X-DL[*i-1]);
       for(j=0;j<LONG_Y;j++) rectangle(*x+DL[*i-1],*y+j,*x+LONG_X,*y+j);
       }
       if(w){}

}
/////////////////////////////////////////////////////////////////////////////
int scan_position(int i,char w[NS],int r)
{
int position[NS];
  if(i==0)
  {
  //i=
  position[i]=4;
  }
  else
  if(i==1)
  {
    if( (is_link_R(w[i])==1)&&(is_link_L(w[i-1])==1) )
    {
    //i=
    position[i]=3;
    //i-1=
    position[i-1]=2;
    }
    else {//i=
	 position[i]=4;
	 //i-1=
	 position[i-1]=4;
	 }
  //printf("%d\n",*position[i-1]);
  }
  else
  if(i>=2)
  //for()
  {
    if( (is_link_R(w[i])==1)&&(is_link_L(w[i-1])==1) )
    {
      if( (is_link_R(w[i-1])==1)&&(is_link_L(w[i-2])==1) )
      {
      //i=
      position[i]=3;
      //i-1=
      position[i-1]=1;
      }
      else {//i=
	   position[i]=3;
	   //i-1=
	   position[i-1]=2;
	   }

    }
    else
      if( (is_link_R(w[i-1])==1)&&(is_link_L(w[i-2])==1) )
      {
      //i=
      position[i]=4;
      //i-1=
      position[i-1]=3;
      }
      else {
	   //i=
	   position[i]=4;
	   //i-1=
	   position[i-1]=4;
	   }
  //printf("%d\n",*position[i-2]);
  //printf("%d\n",*position[i-1]);
  }
  if(r==0) {r=position[i];}
  else if(r==1) {r=position[i-1];}
       else if(r==2) {r=position[i-2];}
	    else r=-1;
  //printf("%d\n\n",*position[i]);
return r;
}
////////////////////////////////////////////////////////////////////////////
int arabic_list(int z,int folder,char k,int x,int y,char w[NS],int color,int back_color)
{
int a=0,b=0;
int position[NS];
int char_file; //very imbortant folder is varible refrece to name of folder that files stored in
//char *nf="C:\\font\\000.TXT\0";
int j=0,f=0,i=0,r=0,DL[NS];
int ok=0;
int c;
if(z==20){LONG_X =60;LONG_Y =52;} else if(z==15){LONG_X =44;LONG_Y =39;}
//------------------------------------------------------------------------//
 for(i=0;i<NS;i++)
 {
   /// if(k=='g') {c=getkey();w[i]=c;if(c==Enter) {w[i]='\0';r=i;break;}}
   /// else 
	{if(k=='p') c=w[i];if(w[i]=='\0'){r=i;break;}}
//------------------------------------------------------------------------//
 /*   if(it_key(c))
    {
      switch(c)
      {
      //case Up:case Down:case Right:case Left:
      case Back_Space:
      if(i>=1)
      {
       if(i==1)
       {
       del_char(&i,w,&x,&y,DL,back_color);i-=2;
       }
       else
       if(i>1)
       {
       del_char(&i,w,&x,&y,DL,back_color);i-=1;
       del_char2(&i,w,&x,&y,DL,back_color);i-=1;
       position[i]=scan_position(i,w,0);
       char_file=check_char(z,i,w,position[i]);
       DL[i]=puticon(x,y,folder,char_file,color,back_color);
       if(position[i]==3||position[i]==4)DL[i]-=3;x-=(LONG_X-DL[i]);
       //i-=2;
       }
      }
      else i--;
      ok=0;break;
      case Enter:w[i]='\n';ok=1;break;
      case Space:w[i]=' ';ok=1;break;
      default :ok=0;break;
      }
    }
    else ok=1;
//------------------------------------------------------------------------//
    if(ok==1)*/
    {
    for(j=0;j<=i;j++)
	{
	position[j  ]=scan_position(j,w,0);
	if(j>=1)
	{
	position[j-1]=scan_position(j,w,1);
	if(j>=2)
	position[j-2]=scan_position(j,w,2);
	}
	}
	//for(j=0;j<=i;j++){printf("%c",w[j]);}
	//printf("\n");
	/*for(j=0;j<=i;j++)
	{
	printf("%c",w[j]);
	printf("%d",position[j]);
	}
	printf("\n");*/
     if(i>=1)
      {
	{
	del_c(&i,w,&x,&y,DL,back_color);
	char_file=check_char(z,i-1,w,position[i-1]);
	DL[i-1]=puticon(x,y,folder,char_file,color,back_color);
	if(position[i-1]==3||position[i-1]==4)DL[i-1]-=3;x-=(LONG_X-DL[i-1]);
	}
	{
	char_file=check_char(z,i,w,position[i]);
	DL[i]=puticon(x,y,folder,char_file,color,back_color);
	if(position[i]==3||position[i]==4)DL[i]-=3;x-=(LONG_X-DL[i]);
	}
      }
      else if(i==0)
      {
      char_file=check_char(z,i,w,position[i]);
      DL[i]=puticon(x,y,folder,char_file,color,back_color);
      if(position[i]==3||position[i]==4)DL[i]-=3;x-=(LONG_X-DL[i]);
      }
      //a=4;
      //char_file=check_char(i,w,a);
      //DL[i]=puticon(x,y,folder,char_file,color,back_color);x-=(LONG_X-DL[i]);
      //printf(" i=%d\a\a\a\a\a",i);
    }
   if(color){}
 }
//------------------------------------------------------------------------//
return r;
}
/////////////////////////////////////////////////////////////////////////////
/*int gets_arabic(int x,int y,char w[NS],int font,int size_text,int color,int back_color,char f[60])
{
int r;
strcpy(dd1,f);
r=arabic_list(size_text,font,'g',x-60,y,w,color,back_color);
return r;
}*/
/////////////////////////////////////////////////////////////////////////////
char convet_ar_to_en(char c)
{
	switch(c)
	{
	case 'Ð': c='`'; break;
	case 'Ï': c=']'; break;
	case 'Ì': c='['; break;
	case 'Í': c='p'; break;
	case 'Î': c='o'; break;
	case 'å': c='i'; break;
	case 'Ú': c='u'; break;
	case 'Û': c='y'; break;
	case 'Ý': c='t'; break;
	case 'Þ': c='r'; break;
	case 'Ë': c='e'; break;
	case 'Õ': c='w'; break;
	case 'Ö': c='q'; break;
	case 'Ø': c='\''; break;
	case 'ß': c=';'; break;
	case 'ã': c='l'; break;
	case 'ä': c='k'; break;
	case 'Ê': c='j'; break;
	case 'Ç': c='h'; break;
	case 'á': c='g'; break;
	case 'È': c='f'; break;
	case 'í': c='d'; break;
	case 'Ó': c='s'; break;
	case 'Ô': c='a'; break;
	case 'Ù': c='/'; break;
	case 'Ò': c='.'; break;
	case 'æ': c=','; break;
	case 'É': c='m'; break;
	case 'ì': c='n'; break;
//	case 'áÇ': c='b'; break;
	case 'Ñ': c='v'; break;
	case 'Ä': c='c'; break;
	case 'Á': c='x'; break;
	case 'Æ': c='z'; break;
	case 'Å': c='Y'; break;
	case 'Ã': c='H'; break;
//	case 'áÃ': c='G'; break;
	case 'Â': c='N'; break;
//	case 'áÂ': c='B'; break;
	}
	return c;
}
/////////////////////////////////////////////////////////////////////////////
int puts_arabic(int x,int y,char w[NS],int font,int size_text,int color,int back_color,char f[60])
{
int r,i;
strcpy(dd1,f);
for(i=0;i<strlen(w);i++) {w[i]=convet_ar_to_en(w[i]);}
r=arabic_list(size_text,font,'p',x-60,y,w,color,back_color);
return r;
}
/////////////////////////////////////////////////////////////////////////////
/*void put_arabic(int x,int y,char w[NS],int font,int size_text,int color,int back_color,char path[60])
{
if(size_text==20) strcat(path,"\\20");
else if(size_text==15) strcat(path,"\\15");
puts_arabic(x,y,w,font,size_text,color,back_color,path);
}
/////////////////////////////////////////////////////////////////////////////

void get_arabic(int x,int y,char w[NS],int font,int size_text,int color,int back_color,char path[60])
{
if(size_text==20) strcat(path,"\\20");
else if(size_text==15) strcat(path,"\\15");
gets_arabic(x,y,w,font,size_text,color,back_color,path);
} */

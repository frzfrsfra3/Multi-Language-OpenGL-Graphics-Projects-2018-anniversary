#include "stdafx.h"
#include <GL/glut.h>
#include "libya.h"
void graph()
{	
cleardevice();
circle(100,100,10);
}
int main()
{
ini_g();
ini_w("«·≈’œ«— «·√Ê·",0,0,700,500);
glutDisplayFunc(graph);
glutMainLoop();
return 0;
}

#include "stdafx.h"
#include <GL/glut.h>
#include "ARAB2_GL.H"

void graph()
{	
int x=100,y=100,a=15,b=0;
char w[]="ÇáÚáã äæÑ";
cleardevice();
puts_arab(x,y,w,a,b);
}
int main()
{
ini_g();
ini_w("ÈÑäÇãÌ ÇáßÊÇÈÉ ÈÇáÚÑÈí",0,0,400,400);
glutDisplayFunc(graph);
glutMainLoop();
return 0;
}

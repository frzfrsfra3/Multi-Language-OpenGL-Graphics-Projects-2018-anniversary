#include "stdafx.h"
#include <GL/glut.h>
int X_WINDOW=700,Y_WINDOW=600;//ﬁÌ„ „»œ∆Ì…

#include "ARABIC_GL.H"
void graph()
{	
int x=300,y=100,a=15,b=0,f=5;
char w[]="«·⁄·„ ‰Ê—   ";
cleardevice();
puts_arabic(x,y,w,f,20,a,b,
"font_2\\20");
}
int main()
{
ini_g();
ini_w("»—‰«„Ã «·ﬂ «»… »«·⁄—»Ì",120,140,500,500);
X_WINDOW=500-120,Y_WINDOW=300-140;
glutDisplayFunc(graph);
glutMainLoop();
return 0;
}


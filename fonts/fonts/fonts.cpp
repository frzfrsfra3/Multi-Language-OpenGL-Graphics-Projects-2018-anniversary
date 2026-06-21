// fonts.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"
#include <gl/glut.h>

#include <arab2_gl.h>
void graph()
{
	
	//rectungle2(3.0f,1.0f,3.0f,1.0f);
//	putpixel(100,100,15);
	int x=100,y=100,a=15,b=0,f=5;
	glTranslatef(1.0f,-1.0f,1.0f);
	char w[]="«·”·«„ ⁄·Ìﬂ„ Ê—Õ„… «··Â";
	//glTranslatef(0.0f,2.0f,1.0f);
//	glTranslatef(0.5,-0.5f,0.1f);
	//circle(10,10,100);
	//glTranslatef(1.0f,1.0f,1.0f);
	//line(100,100,200,200);
	cleardevice();
//	putchar_arab(10,20,"«·”·«„ ⁄·Ìﬂ„" , 10 ,0);
	puts_arab(x,y,w,a,b);
//	putchar_arab(x,y,w,a,b);
	//puts_arabic(x,y,w,f,20,a,b,"c:\\FONT_2\\20");
}
int _tmain(int argc, _TCHAR* argv[])
{
	ini_g();
	ini_w(" first version",0,0,400,400);
	glutDisplayFunc(graph);
	glutMainLoop();
	return 0;
}


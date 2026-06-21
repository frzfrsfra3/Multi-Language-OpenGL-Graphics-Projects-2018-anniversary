///////////////////////////////////////
//            LIBYA.H                //
//            Version 1.2            //
//     Last Update in 27/9/2007      //
///////////////////////////////////////
//         By: AL Bara Ramli         //  
//       From: Tripoly Libya         //
//   My Email: sbr_system@yahoo.com  //     
//My Web Site: sbrsystem.8m.com      // 
///////////////////////////////////////
// LIBYA.H:to Run graphic Program of //
// Borland Turbo C PLUS PLUS v3      // 
// That use(graphics.h) to use under //
// VC PLUS PLUS 7.0                  //
///////////////////////////////////////
#include <GL/glut.h>
#include <math.h>

float MAX_X=800,MAX_Y=600;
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
glFlush();
}

void putpixel(float x, float y,int c)
{
int save_color=getcolor();
glBegin(GL_POINTS);
setcolor(c);
point_dos(x, y);
glEnd();
setcolor(save_color);
glFlush();
}

void line(float x1, float y1,float x2, float y2)
{
glBegin(GL_LINES);

point_dos(x1,y1);
point_dos(x2,y2);

glEnd();
glFlush();
}

void rectangle(float x1, float y1,float x2, float y2)
{
glBegin(GL_QUADS);

point_dos(x1,y1);
point_dos(x2,y1);

point_dos(x1,y2);
point_dos(x2,y2);

point_dos(x1,y1);
point_dos(x1,y2);

point_dos(x2,y1);
point_dos(x2,y2);

glEnd();
glFlush();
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
glFlush();
}

void ini_g()
{
setcolor(15);
setbkcolor(0);
glPointSize(1.0);
glMatrixMode(GL_PROJECTION);    
glLoadIdentity();
gluOrtho2D(0 , MAX_X , 0 , MAX_Y); 
}

void ini_w(char titel[60],int x1,int y1,int x2,int y2)
{
MAX_X=x2-x1,MAX_Y=y2-y1;
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(x2,y2);
glutInitWindowPosition(x1,y1);
glutCreateWindow(titel);
}
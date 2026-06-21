#include "stdafx.h"
#include <GL/glut.h>
void ini_graph()
{
glClearColor(0.3,0.8,1.0,0.0);
glColor3f(1.0,1.0,1.0);
glPointSize(1.0);
glMatrixMode(GL_PROJECTION);    
glLoadIdentity();
gluOrtho2D(0,700,0,600); 
}
void ini_wind()
{
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(700,600);
glutInitWindowPosition(0,0);
glutCreateWindow("—”„ ‰ﬁÿ…");
}
void point(float x, float y)
{
glBegin(GL_POINTS); 
glVertex2f(x,y); 
glEnd();
}
void graph()
{
glClear(GL_COLOR_BUFFER_BIT); 
point(0.0,0.0,1.0,1.0);
glFlush();
}
int main()
{
ini_graph();
ini_wind();
glutDisplayFunc(graph);
glutMainLoop();
return 0;
}

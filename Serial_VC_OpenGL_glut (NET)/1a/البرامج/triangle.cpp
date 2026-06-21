#include "stdafx.h"
#include "set_graph.h"
# pragma comment (lib, "opengl32.lib")   
# pragma comment (lib, "glu32.lib")      
# pragma comment (lib, "glaux.lib")

#include <windows.h>	 
#include <gl\gl.h>		 
#include <gl\glu.h>			 
#include <gl\glaux.h>	
GLfloat t;
void triangle(float x1, float y1,float x2, float y2,float x3, float y3)
{
glColor3f(0.7, 0.7, 0.0);
glBegin(GL_TRIANGLES); 
glVertex2f(x1,y1); 
glVertex2f(x2,y2); 
glVertex2f(x3,y3); 
glEnd();
}
void Render()
{
glClear( GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT );
glRotatef(t,0.0,1.0,0.0);
triangle(-0.5,0.5,0.5,0.5,0.0,-0.5);
t+=0.5;
}
int WINAPI WinMain(	HINSTANCE hInstance_,HINSTANCE hPrevInstance,
LPSTR	lpCmdLine,int nCmdShow)
{
	MSG		msg;				
	BOOL	done=FALSE;				 
	CreateGLWindow("«·≈’œ«— 1",640,480,16);
	ReShape(640,480);	
	InitGL();
	while(!done) 
	{
	 PeekMessage(&msg,NULL,0,0,PM_REMOVE);
	if(msg.message==WM_QUIT){done=TRUE;}
			else
			{
			Render();			
			SwapBuffers(hDC);	
			TranslateMessage(&msg);	
			DispatchMessage(&msg);	
			}
	}
 	ShutDown();					 
	return (msg.wParam);
}

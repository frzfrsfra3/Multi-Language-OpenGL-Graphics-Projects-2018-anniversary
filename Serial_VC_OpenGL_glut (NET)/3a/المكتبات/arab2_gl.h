///////////////////////////////////////
//    LIBYA.H   and   ARAB2_GL.H     //
/////////////////////////////////////////         By: AL Bara Ramli         //  
//       From: Tripoly Libya         //
//   My Email: sbr_system@yahoo.com  //     
//My Web Site: sbrsystem.8m.com      // 
/////////////////////////////////////////***********************************//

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
///////////////////////////////////////
//           ARAB2_GL.H              //
//            Version 1.1            //
//      Last Update in 27/9/2007     //
///////////////////////////////////////
//         By: AL Bara Ramli         //  
//       From: Tripoly Libya         //
//   My Email: sbr_system@yahoo.com  //     
//My Web Site: sbrsystem.8m.com      // 
///////////////////////////////////////
//Hint: ARAB2_GL.H incude FONT folder//  
///////////////////////////////////////

#include<stdio.h>
#include<string.h>
#include<conio.h>
//#include"key.h"
#define NX 20
#define NY 20
#define T 12
#define NS 10000
void puts_arab(int,int,char *,int ,int );
int gets_arab(int,int,char *,int ,int );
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
int rf(char s[400],char nf[T])
{
char c;int i;
FILE *F;
nf[T+1]='\0';
if((F=fopen(nf, "r"))==NULL) {printf("the folder FONT is not exsist!");getch();exit(0);}
fseek(F, 0, SEEK_SET);
for(i=0;i<400;i++)
{
   c = fgetc(F);
   if(c == EOF ||c=='=') break; else if(c=='\n') {i-=1;} else {s[i]=c;}
}
fclose(F);
return i;
}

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
    putpixel((j+x),(Y+y),a[i]);// the a[c][Y][j] return the color of (j,Y) position
   }
   else a[i]=back_color;
i++;
    }
  //printf("\n");
  }
}
void con_to_list(char nf[T],char n[3])
{
int i,j=0;
for (i=8-3;i<11-3;i++) {nf[i]=n[j];j+=1;}
}
int arab_list(char k,int x,int y,char w[NS],int color,int back_color)
{
char nf[]="FONT\\000.TXT\0";
int CX=x,CY=y,i=0,r=0,L=0,DL[NS];
int j=0,ok=0,c;
for(i=0;i<strlen(w);i++) {w[i]=convet_ar_to_en(w[i]);}
//rectangle(x+30,y+25,x-230,y-5);
  for(i=0;i<NS;i++)
  {
    ///if(k=='g')
    ///{c=getkey();w[i]=c;if(c==Enter) {w[i]='\0';r=i;break;}}
    ///else 
	{if(k=='p') c=w[i];if(w[i]=='\0')break;}
  //if(x<=20) {x=620;y+=20;}

   /*/// if(it_key(c))
    {
      switch(c)
      {
      //case Up:case Down:case Right:case Left:
      case Back_Space:
	if(i>=1)
	{
	//printf("%d ",DL[i-2]);
	//x+=DL[i-1];
	w[i]='\0';w[i-1]='\0';
	//cleardevice();
	//if(j==1)
	//{x+=DL[i-1];}
	//else {x+=20;}
	x=0;for(j=0;j<strlen(w);j++){x+=DL[j];}   //printf("%d ",DL[j]);
	x=CX-x;
	//printf("=%d",x);
	setcolor(back_color);
	for(j=x;j<CX+20;j++)line(j,y,j,y+20);
	puts_arab(CX,CY,w,color,back_color);
	i-=2;ok=0;
	}
	else {i--;ok=0;}
      break;
      case Enter:w[i]='\n';ok=1;break;
      case Space:w[i]=' ';ok=1;break;
      default :--i;ok=0;break;
      }
    } 
    else ok=1;
    if(ok==1)*///
    switch(w[i])
    {
    case '\n':y=y+40;x=CX;break;
    case ' ':if(i>0)
		switch(w[i-1])
		{
		case '[': x+=L;con_to_list(nf,"022");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'p': x+=L;con_to_list(nf,"024");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'o': x+=L;con_to_list(nf,"026");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'u': x+=L;con_to_list(nf,"042");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'y': x+=L;con_to_list(nf,"044");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 't': x+=L;con_to_list(nf,"046");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'r': x+=L;con_to_list(nf,"048");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'e': x+=L;con_to_list(nf,"020");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'w': x+=L;con_to_list(nf,"036");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'q': x+=L;con_to_list(nf,"038");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'l': x+=L;con_to_list(nf,"054");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'k': x+=L;con_to_list(nf,"056");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'g': x+=L;con_to_list(nf,"052");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'f': x+=L;con_to_list(nf,"015");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'd': x+=L;con_to_list(nf,"063");putchar_arab(x,y,nf,color,back_color);L=15;x-=L;break;
		case 's': x+=L;con_to_list(nf,"032");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'a': x+=L;con_to_list(nf,"034");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'z': x+=L;con_to_list(nf,"003");putchar_arab(x,y,nf,color,back_color);L=15;x-=L;break;
		case 'Y': x+=L;con_to_list(nf,"012");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
		case ';': x+=L;con_to_list(nf,"050");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'j': x+=L;con_to_list(nf,"017");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
		case 'i':
		   if(i>=2)
		   {
		     if(w[i-2]==' '||w[i-2]=='`'||w[i-2]==']'||w[i-2]=='h'||w[i-2]=='H'||w[i-2]=='G'||w[i-2]=='Y'||w[i-2]=='T'||w[i-2]=='.'||w[i-2]==','||w[i-2]=='m'||w[i-2]=='N'||w[i-2]=='n'||w[i-2]=='b'||w[i-2]=='B'||w[i-2]=='v'||w[i-2]=='c'||w[i-2]=='x')
		     {x+=L;con_to_list(nf,"060");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;}
		     else
		     {x+=L;con_to_list(nf,"059");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;}
		   }
		   else{x+=L;con_to_list(nf,"059");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;}
		   break;
		}
		DL[i-1]=L;con_to_list(nf,"---");putchar_arab(x,y,nf,color,back_color); L=10;x-=L;break;

    case '\\': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '=': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '-': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '0': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '9': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '8': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '7': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '6': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '5': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '4': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '3': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '2': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '1': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '`': con_to_list(nf,"028");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case ']': con_to_list(nf,"027");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case '[': con_to_list(nf,"021");putchar_arab(x,y,nf,color,back_color);L=15;x-=L;break;
    case 'p': con_to_list(nf,"023");putchar_arab(x,y,nf,color,back_color);L=15;x-=L;break;
    case 'o': con_to_list(nf,"025");putchar_arab(x,y,nf,color,back_color);L=15;x-=L;break;
    case 'i':   if(i>=1)
		{
		  if(w[i-1]==' '||w[i-1]=='H'||w[i-1]=='Y'||w[i-1]=='N'||w[i-1]=='`'||w[i-1]==']'||w[i-1]=='.'||w[i-1]==','||w[i-1]=='m'||w[i-1]=='n'||w[i-1]=='v'||w[i-1]=='c'||w[i-1]=='x')
		  {con_to_list(nf,"057");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;}
		  else
		  {con_to_list(nf,"058");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;}
		}
		else   {con_to_list(nf,"057");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;}

	      break;
    case 'u': con_to_list(nf,"041");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'y': con_to_list(nf,"043");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 't': con_to_list(nf,"045");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'r': con_to_list(nf,"047");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'e': con_to_list(nf,"019");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'w': con_to_list(nf,"035");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'q': con_to_list(nf,"037");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
   case '\'': con_to_list(nf,"039");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case ';': con_to_list(nf,"049");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'l': con_to_list(nf,"053");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'k': con_to_list(nf,"055");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'j': con_to_list(nf,"016");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'h':   if(i>=1)
		{
		  if(w[i-1]=='g')
		  {x+=L;con_to_list(nf,"010");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;}
		  else
		  {con_to_list(nf,"008");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		}
		else {con_to_list(nf,"008");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		break;
    case 'g': con_to_list(nf,"051");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'f': con_to_list(nf,"014");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'd': con_to_list(nf,"062");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 's': con_to_list(nf,"031");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'a': con_to_list(nf,"033");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '/': con_to_list(nf,"040");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '.': con_to_list(nf,"030");putchar_arab(x,y,nf,color,back_color);L=8;x-=L;break;
    case ',': con_to_list(nf,"061");putchar_arab(x,y,nf,color,back_color);L=8;x-=L;break;
    case 'm':   if(i>=1)
		{
		 if(w[i-1]==' '||w[i-1]=='`'||w[i-1]==']'||w[i-1]=='.'||w[i-1]==','||w[i-1]=='m'||w[i-1]=='n'||w[i-1]=='v'||w[i-1]=='c'||w[i-1]=='x')
		 {con_to_list(nf,"018");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;}
		 else
		 {con_to_list(nf,"064");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;}
		}
		else  {con_to_list(nf,"064");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;}

	      break;
    case 'n': con_to_list(nf,"009");putchar_arab(x,y,nf,color,back_color);L=15;x-=L;break;
    case 'b': con_to_list(nf,"010");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'v': con_to_list(nf,"029");putchar_arab(x,y,nf,color,back_color);L=8;x-=L;break;
    case 'c': con_to_list(nf,"004");putchar_arab(x,y,nf,color,back_color);L=8;x-=L;break;
    case 'x': con_to_list(nf,"001");putchar_arab(x,y,nf,color,back_color);L=6;x-=L;break;
    case 'z': con_to_list(nf,"002");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;

    case '|': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '+': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '_': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case ')': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '(': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '*': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '&': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '^': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '%': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '$': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '#': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '@': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '!': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '~': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '}': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '{': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'P': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'O': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'I': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'U': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'Y':   if(i>=1)
		{
		  if(w[i-1]=='g')
		  {x+=L;con_to_list(nf,"012");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;}
		  else
		  {con_to_list(nf,"006");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		}
		else   {con_to_list(nf,"006");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		break;
    case 'T': con_to_list(nf,"012");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'R': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'E': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'W': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'Q': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '"': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case ':': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'L': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'K': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'J': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'H':   if(i>=1)
		{
		  if(w[i-1]=='g')
		  {x+=L;con_to_list(nf,"011");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;}
		  else
		  {con_to_list(nf,"005");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		}
		else {con_to_list(nf,"005");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		break;
    case 'G': con_to_list(nf,"011");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'F': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'D': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'S': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'A': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '?': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '>': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case '<': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'M': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'N':   if(i>=1)
		{
		  if(w[i-1]=='g')
		  {x+=L;con_to_list(nf,"013");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;}
		  else
		  {con_to_list(nf,"007");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		}
		else {con_to_list(nf,"007");putchar_arab(x,y,nf,color,back_color);L=4;x-=L;}
		break;
    case 'B': con_to_list(nf,"013");putchar_arab(x,y,nf,color,back_color);L=10;x-=L;break;
    case 'V': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'C': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'X': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    case 'Z': con_to_list(nf,"000");putchar_arab(x,y,nf,color,back_color);L=20;x-=L;break;
    default :;break;
    }
    DL[i]=L;
    //printf("%d ",L);
    }
    //printf("\n");
    //for(v=0;v<i;v++) printf("%d ",DL[v]);
    //printf("\n");
return r;
}
/*int gets_arab(int x,int y,char w[NS],int color,int back_color)
{
int r;
r=arab_list('g',x,y,w,color,back_color);
return r;
}*/
void puts_arab(int x,int y,char w[NS],int color,int back_color)
{
arab_list('p',x,y,w,color,back_color);
}


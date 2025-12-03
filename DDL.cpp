//DDA line drawing algorithm
#include<graphics.h>
#include<iostream.h>//for c++
#include<math.h>
#include<conio.h>

void dda(int x1,int y1,int x2,int y2)
{
    float xi,yi,xn,yn,dx,dy,step;
    dx=x2-x1;
  	dy=y2-y1;
 	if(abs(dx)>=abs(dy))
    	step = dx;
 	else
    	step = abs(dy);
 	xi=dx/step;
 	
 	yi=dy/step;
 	xn=x1;
 	yn=y1;
 	for(int i=1;i<=step;i++)
 	{
  		putpixel(floor(xn),floor(yn),GREEN);
 		 xn+=xi;
  		yn+=yi;
 		//elay(100);
 	}
}

int main()
{
  int gd=DETECT, gm;
  clrscr();
  int x1,y1,x2,y2;
  cout<<"Enter x1 and y1:"<<endl;
  cin>>x1>>y1;
  cout<<"Enter x2 and y2:"<<endl;
  cin>>x2>>y2;
  initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
  dda(x1,y1,x2,y2);
  getch();
  closegraph();
  return 0;
}

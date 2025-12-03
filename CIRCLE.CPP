#include<graphics.h>
#include<iostream.h>
#include<math.h>
#include<conio.h>
//using namespace std;

//function to draw the [] symmetric points of the cricle
void drawCircle(int xc, int yc, int x, int y){
	putpixel(xc + x, yc + y, WHITE);
	putpixel(xc - x ,yc + y, WHITE);
	putpixel(xc + x, yc - y, WHITE);
	putpixel(xc - x ,yc - y, WHITE);
	putpixel(xc + y, yc + x, WHITE);
	putpixel(xc - y, yc + x, WHITE);
	putpixel(xc + y, yc - x, WHITE);
	putpixel(xc - y, yc - x, WHITE);
}
 //Midpoint circle algorithm
 void midpointCircle(int xc, int yc , int r){
      int x=0;
      int y=r;
      int p=1-r;//initial decision parameter

      drawCircle(xc , yc, x,y);//Draw the inital points

      while(x<y){
       x++;
       if(p<0){
	p+=2*x+1;//Midpoint is the inside circel
	}else{
	y--;
	p += 2*x - 2*y +1;//Midpont is the outside the circle
	}
	drawCircle(xc , yc , x ,y);//Draw symmetric points
       }
}
int main(){
	int xc,yc,r;
	
	//input the circle's center and radius
	 cout<<"Enter the center of the circle(xc , yc):";
	 cin>>xc>>yc;
	 cout<<"Enter the radius of the circle(r):";
	 cin>>r;
	
	//Initialize the graphics window
	 int gd=DETECT ,gm;
	 initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

	 //call the midpoint  circle algorithm
	 midpointCircle(xc, yc, r);

	 //pause to view the result
	 getch();
	 closegraph();
	 return 0;
}

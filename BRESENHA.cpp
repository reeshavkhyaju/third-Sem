#include<graphics.h>
#include<iostream.h>
#include<graphics.h>//use graphics.h for graphical output
#include<conio.h>

//Function to implement Bresenham's line drawing algorithm
void drawLineBresenham(int x1,int y1,int x2,int y2)
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");//Initialize graphics mode
    
    //calculate the difference between start and end points
    int dx=(x2-x1);
    int dy=(y2-y1);
    
    //determine the direction of iteration
    int sx=(x2>x1)? 1: -1;
    int sy=(y2>y1)? 1: -1;

	//initalize the error term
    int err=dx-dy;
    
    //Draw pixels until we reach the end point
    while(1)
    {
   	 	putpixel(x1,y1,WHITE);//Draw the current pixel
   	 	
   	 	//Break if the end point is reached
    	if(x1==x2 && y1==y2)
    	{
     		break;
     	}
     	
    //calculate the next point
    	int e2= 2*err;
    	if(e2> -dy){
     		err-=dy;
      		x1+=sy;
    	}
    	if(e2<dx){
     		err+=dx;
     		y1+=sy;
    	}
    }
    getch();//Wait for user input
    closegraph();//close the graphics mode
}
//Main function to test Bresenham's line drawing algorithm
int main() {
	int x1, y1, x2, y2;
	int gd=DETECT,gm;
    clrscr();
    //input the coordinates of the line
    cout<<"Enter the coordinates of the starting point(x1,y1):";
	cin>>x1>>y1;
	cout<<"Enter the coordinates of the ending point(x2,y2):";
	cin>>x2>>y2;
	initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
	
	//Call the Bresenham's line drawing function
	drawLineBresenham(x1, y1, x2, y2);
	getch();
	return 0;
}

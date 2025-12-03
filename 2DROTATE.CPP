/*2d object rotation*/
#include<graphics.h>
#include<math.h>
#include<stdio.h>
#include<conio.h>
void drawPolygon(int x[],int y[],int n){
	for (int i=0; i<n-1;i++){
		line(x[i],y[i],x[i+1],y[i+1]);
	}
	line(x[n-1],y[n-1],x[0],y[0]);
}
void rotate(int x[],int y[],int n,float angle,int cx,int cy){
	float rad= angle*M_PI/180;
	for(int i=0; i<n ;i++){
		int tempX=x[i]-cx;
		int tempY=y[i]-cy;
		x[i]=cx+(tempX*cos(rad)-tempY*sin(rad));
		y[i]=cy+(tempX*sin(rad)+tempY*cos(rad));
	}
}
int main(){
	int gd = DETECT,gm;
	initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
	
	int n;
	printf("Enter the number of vertices:");
	scanf("%d",&n);
	
	int x[100],y[100];
	printf("Enter the coordinates of the vertices(x,y):\n");
	for(int i=0 ; i<n ; i++){
		printf("Vertex %d:",i+1);
		scanf("%d%d",&x[i],&y[i]);
	}
	int cx,cy;
	printf("Enter the center of rotation (cx cy):");
	scanf("%d%d",&cx,&cy);
	
	float angle;
	printf("Enter the rotation angle:");
	scanf("%f",&angle);
	
	printf("Original Polygon\n");
	drawPolygon(x,y,n);
	getch();
	
	rotate(x,y,n,angle,cx,cy);
	cleardevice();
	printf("Rotated Polygon\n");
	drawPolygon(x,y,n);
	getch();
	
	closegraph();
	return 0;
	
}

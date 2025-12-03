/*2D translation*/
#include <stdio.h>
#include <graphics.h>
#include <conio.h>
int gd = DETECT, gm;
int n, xs[100], ys[100], i, ty, tx;

void draw();
void translate();

void main() {
    printf("enter number of sides of polygon: ");
    scanf("%d", &n); 

    printf("Enter the coordinate : x, y for each vertex: ");
    for (i = 0; i < n; i++) {
        scanf("%d%d", &xs[i], &ys[i]); // Input vertex coordinates
    }

    printf("enter distance for translation on both x and y directions: ");
    scanf("%d%d", &tx, &ty); // Input translation values
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI\\"); // Initialize graphics
    cleardevice();

    // Drawing the original polygon in RED color
    setcolor(RED);
    draw();

    //doing translation
    translate();
    //drawing translate polygon in yellow color
    setcolor(YELLOW);
    draw();
    getch();
}
void draw(){
	for(i=0;i<n;i++)
		line(xs[i],ys[i],xs[(i+1)%n],ys[(i+1)%n]);
}
void translate(){
	for(i=0;i<n;i++){
		xs[i]+=tx;
		ys[i]+=ty;
	}
}


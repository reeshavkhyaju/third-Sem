#include <graphics.h>
#include <iostream.h>
#include <math.h>
#include <conio.h>
//using namespace std;

// Function to plot points in all four quadrants
void plotPoints(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE); // Quadrant 1
    putpixel(xc - x, yc + y, WHITE); // Quadrant 2
    putpixel(xc + x, yc - y, WHITE); // Quadrant 4
    putpixel(xc - x, yc - y, WHITE); // Quadrant 3
}

// Function implementing the Midpoint Ellipse Algorithm
void drawEllipse(int xc, int yc, int rx, int ry) {
    float dx, dy, d1, d2, x, y;
    x = 0;
    y = ry;

    // Initial decision parameter of region 1
    d1 = (ry * ry) - (rx * rx * ry) + (0.25 * rx * rx);
    dx = 2 * ry * ry * x;
    dy = 2 * rx * rx * y;

    // Region 1
    while (dx < dy) {
        plotPoints(xc, yc, x, y);

        if (d1 < 0) {
            x++;
            dx += 2 * ry * ry;
            d1 += dx + (ry * ry);
        } else {
            x++;
            y--;
            dx += 2 * ry * ry;
            dy -= 2 * rx * rx;
            d1 += dx - dy + (ry * ry);
        }
    }

    // Initial decision parameter of region 2
    d2 = ((ry * ry) * ((x + 0.5) * (x + 0.5))) +
    ((rx * rx) * ((y - 1) * (y - 1))) -
    (rx * rx * ry * ry);

    // Region 2
    while (y >= 0) {
	plotPoints(xc, yc, x, y);

	if (d2 > 0) {
	    y--;
	    dy -= 2 * rx * rx;
	    d2 += (rx * rx) - dy;
	} else {
	    y--;
	    x++;
	    dx += 2 * ry * ry;
	    dy -= 2 * rx * rx;
	    d2 += dx - dy + (rx * rx);
	}
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    int xc, yc, rx, ry;
    cout << "Enter center of ellipse (xc, yc): ";
    cin >> xc >> yc;
    cout << "Enter x-radius and y-radius (rx, ry): ";
    cin >> rx >> ry;

    drawEllipse(xc, yc, rx, ry);

    getch();
    closegraph();
    return 0;
}

#include<iostream>
#include<graphics.h>
#include<conio.h>

using namespace std;

int main()
{
    int x1, y1, x2, y2;

    cout << "Enter starting points (x1,y1): ";
    cin >> x1 >> y1;

    cout << "Enter ending points (x2,y2): ";
    cin >> x2 >> y2;

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    float m = (float)(y2 - y1) / (x2 - x1);
    float b = y1 - m * x1;

    for (int x = x1; x <= x2; x++)
    {
        int y = m * x + b;
        putpixel(x, y, WHITE);
    }

    getch();
    closegraph();

    return 0;
}

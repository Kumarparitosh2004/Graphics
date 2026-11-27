#include <iostream>
#include <graphics.h>
#include <conio.h>

using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    
    circle(320,100,30);

    
    circle(310,95,2);
    circle(330,95,2);

    
    arc(320,110,200,340,10);

    
    line(320,130,320,145);

    
    line(320,145,320,260);

    
    line(320,170,270,220);
    line(320,170,370,220);

    
    circle(270,220,4);
    circle(370,220,4);

    
    line(320,260,290,340);
    line(320,260,350,340);

    
    line(290,340,275,340);
    line(350,340,365,340);

    getch();
    closegraph();
    return 0;
}

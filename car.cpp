#include <iostream>
#include <graphics.h>
#include <conio.h>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    

    for(int x=0;x<=400;x=x+10)
    {
    	setbkcolor(WHITE);
        cleardevice();
    // Car body
    setcolor(GREEN);
    line(150+x,250,250+x,250);
    line(250+x,250,280+x,220);
    line(280+x,220,380+x,220);
    line(380+x,220,430+x,250);
    line(430+x,250,500+x,250);

    // Bottom
    setcolor(GREEN);
    line(150+x,250,150+x,300);
    line(150+x,300,500+x,300);
    line(500+x,300,500+x,250);

    // khriki
    setcolor(BLUE);
    line(270+x,220,300+x,180);
    line(300+x,180,360+x,180);
    line(360+x,180,390+x,220);

    // chaka
    setcolor(BLACK);
    circle(220+x,300,25);
    circle(430+x,300,25);

    // inner chakka
    circle(220+x,300,10);
    circle(430+x,300,10);

    // light
    setcolor(RED);
    arc(500+x,260,270,90,10);
    delay(100);

	}
    
    getch();
    closegraph();
    return 0;
}

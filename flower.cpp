#include <iostream>
#include <graphics.h>
#include <conio.h>

using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm,(char*) "");

    setcolor(WHITE);
    setfillstyle(SOLID_FILL, BLACK);
    
        
    

    for(int r = 5; r <= 45; r++)
    {
    	
        cleardevice();
        setcolor(WHITE);
        fillellipse(320,220,25,25);
        circle(320,220,25);
        
        setcolor(GREEN);
        line(320,245,320,400);
        
        ellipse(295,320,0,360,25,12);
        ellipse(345,350,0,360,25,12);

        fillellipse(320,220,40,40);
        setcolor(MAGENTA);
        circle(320,220,40);
        setcolor(BLUE);
        rectangle(280,400,360,460);
        line(280,400,300,460);
        line(360,400,340,460);
        setcolor(RED);
        fillellipse(320,170,r,r);
        circle(320,170,r);

        fillellipse(320,270,r,r);
        circle(320,270,r);

        fillellipse(270,220,r,r);
        circle(270,220,r);

        fillellipse(370,220,r,r);
        circle(370,220,r);

        fillellipse(285,185,r,r);
        circle(285,185,r);

        fillellipse(355,185,r,r);
        circle(355,185,r);

        fillellipse(285,255,r,r);
        circle(285,255,r);

        fillellipse(355,255,r,r);
        circle(355,255,r);
        
        setcolor(YELLOW);
        circle(100,100,25+r);
        
       
        delay(500);
    }
       
        
        

    getch();
    closegraph();
    return 0;
}

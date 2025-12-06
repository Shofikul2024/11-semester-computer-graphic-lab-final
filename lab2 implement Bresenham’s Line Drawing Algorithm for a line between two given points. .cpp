//LAB 2 Write a C++ program using graphics.h to implement Bresenham’s Line Drawing Algorithm for a line between two given points.
    #include<bits/stdc++.h>
    #include<graphics.h>
    using namespace std;
    void drawline(int x1, int y1, int x2, int y2)
    {
     int dx, dy, d, x, y;

    dx=x2-x1;
    dy=y2-y1;

    x=x1;
    y=y1;

    d=2*dy-dx;

    while(x<x2)
    {
    if(d>=0)
    {
    putpixel(x,y,MAGENTA);
    y=y+1;
    d=d+2*dy-2*dx;
    }
    else
    {
    putpixel(x,y,MAGENTA);
    d=d+2*dy;
    }
    x=x+1;
    }
    delay(7000);
    }

    int main()
    {
    int gdriver=DETECT, gmode, error, x1, y1, x2, y2;
    initgraph(&gdriver, &gmode, "");

    cout<<"Enter co-ordinates of first point: ";
    cin>>x1>>y1;
    cout<<"Enter co-ordinates of second point: ";
    cin>>x2>>y2;
    drawline(x1, y1, x2, y2);
    return 0;
    }

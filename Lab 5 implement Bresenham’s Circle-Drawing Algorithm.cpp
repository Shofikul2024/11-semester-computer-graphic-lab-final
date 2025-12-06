//LAB5 Write a C++ program using graphics.h to implement Bresenham’s Circle Drawing Algorithm.

    #include<bits/stdc++.h>
    #include<graphics.h>
    using namespace std;
    void drawcircle(int xc, int yc, int R)
    {
        int x = 0;
        int y = R;
        int d = 3-2*R;

        while (x < y)
        {
    putpixel(xc + x, yc + y, 7);
    putpixel(xc + y, yc + x, 7);
    putpixel(xc - y, yc + x, 7);
    putpixel(xc - x, yc + y, 7);
    putpixel(xc - x, yc - y, 7);
    putpixel(xc - y, yc - x, 7);
    putpixel(xc + y, yc - x, 7);
    putpixel(xc + x, yc - y, 7);

    if (d >= 0)
    {
        y = y - 1;
        d = d + 4*(x-y) + 10;
    }

    else
    {
        d = d + 4*x + 6;
    }
    x = x+1;
        }
    delay(9000);
    }

    int main()
    {
    int gdriver=DETECT, gmode, x, y, r;
    initgraph(&gdriver, &gmode, "c:\\turboc3\\bgi");

    cout<<"Enter radius of circle: ";
    cin>>r;

    cout<<"Enter co-ordinates of center(x and y): ";
    cin>>x>>y;
    drawcircle(x, y, r);

    return 0;
    }

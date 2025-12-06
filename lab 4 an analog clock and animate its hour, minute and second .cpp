//LAB 4 “Write a C++ program using graphics.h to draw an analog clock and animate its hour, minute, and second hands using rotation transformation.”

#include <bits/stdc++.h>
#include <graphics.h>
using namespace std;

void rotate( int fig[], int eg, double a, int cx, int cy ) {
        double x, y;
        a = -1 * (a*3.14/180);
        double cos_a = cos(a);
        double sin_a = sin(a);
        for (int i=0; i < eg; i++) {
                x = fig[2*i] - cx;
                y = fig[2*i+1] - cy;
                fig[2*i] = floor( (x * cos_a) - (y * sin_a) + cx + 0.5 );
                fig[2*i+1] = floor( (x * sin_a)+(y * cos_a) + cy + 0.5 );
        }
}
void drawClock(int,int,int);

int main() {
        int sec_hand[4],min_hand[4], hour_hand[4], eg = 2 ;
        double a;
        int cx=300, cy=200;
        int gd = DETECT, gm;
        initgraph( &gd, &gm,  (char*)"");
        int max_y = getmaxy();

        cleardevice();
        a = -6;
        sec_hand[0] = cx ;
        sec_hand[1] = max_y - cy;
        sec_hand[2] = cx;
        sec_hand[3] = max_y - 320;
        hour_hand[0] = cx;
        hour_hand[1] = max_y - cy;
        hour_hand[2] = cx + 90;
        hour_hand[3] = max_y - 200;
        min_hand[0] = cx;
        min_hand[1] = max_y - cy;
        min_hand[2] = cx;
        min_hand[3] = max_y - 310;
        cleardevice();
        setbkcolor(WHITE);

        drawClock(cx,max_y - cy,150);
        setlinestyle(SOLID_FILL,0,10);

        drawpoly(2,min_hand);
        drawpoly(2,hour_hand);
        int i=0;
        while(!kbhit()) {
                setcolor(MAGENTA);
                drawpoly(2,sec_hand);
                setcolor(CYAN);
                drawpoly(2,min_hand);
                setcolor(DARKGRAY);
                drawpoly(2,hour_hand);
                delay(1000);

                setcolor(0);
                drawpoly(2,sec_hand);
                rotate(sec_hand,eg,a,cx,max_y - cy);
                i++;

                if(i%60 == 0) {
                        sec_hand[0] = cx ;
                        sec_hand[1] = max_y - cy;
                        sec_hand[2] = cx;
                        sec_hand[3] = max_y - 320;
                        drawpoly(2,min_hand);
                        rotate(min_hand,eg,a,cx,max_y - cy);
                }

                if(i%720 == 0) {
                        i = 0;
                        drawpoly(2,hour_hand);
                        rotate(hour_hand,eg,a,cx,max_y - cy);
                }
        }
        getch();
}

void drawClock(int cx, int cy, int r) {
        setcolor(LIGHTBLUE);
        setlinestyle(SOLID_FILL,0,3);
        circle(cx,cy,r);
        int max_y = getmaxy();
        int center[2] = {
                cx, max_y - 340
        };

        for (int i=0; i<60; i++) {
                if(i%5 == 0) {
                        circle(center[0],center[1],2);
                } else {
                        circle(center[0],center[1],1);
                }
                rotate(center,1,-6,cx,cy);
        }
}

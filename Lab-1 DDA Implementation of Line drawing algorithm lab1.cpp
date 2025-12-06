    //LAB 1 Implement the Digital Differential Analyzer (DDA) Line Drawing Algorithm using C++ .
    #include<iostream>
    #include<graphics.h>
    #include<math.h>
    using namespace std;
    int main()
    {
    int gd=DETECT,gm;
    initgraph(&gd,&gm,"");
    float x,y,step,xinc,yinc,dx,dy;
    int x1,x2,y1,y2;
    cout<<"put x1 and y1: ";
    cin>>x1>>y1;
    cout<<"put x2 and y2: ";
    cin>>x2>>y2;
    dx=x2-x1;
    dy=y2-y1;
    if(abs(dx)>abs(dy))
    {
        step=abs(dx);
    }
    else
    {
        step=abs(dy);
    }
    xinc=dx/step;
    yinc=dy/step;
    x=x1;
    y=y1;
    for(int i=0;i<=step;i++)
    {
        cout<<round(x)<<" , "<<round(y)<<endl;
        putpixel(round(x),round(y),YELLOW);
        x=x+xinc;
        y=y+yinc;

    }
    getch();
    closegraph();
    return 0;
    }

#include <stdio.h>

struct point{
    double x,y;
};

int main(void){
    struct point a,b,c,d;
    double x,y;
    while(scanf("%lf %lf %lf %lf %lf %lf %lf %lf",&a.x,&a.y,&b.x,&b.y,&c.x,&c.y,&d.x,&d.y)==8){
        if(a.x==c.x && a.y==c.y){
            x=b.x+d.x-a.x;
            y=b.y+d.y-a.y;
        } else if(a.x==d.x && a.y==d.y){
            x=b.x+c.x-a.x;
            y=b.y+c.y-a.y;
        } else if(b.x==c.x&& b.y==c.y){
            x=a.x+d.x-b.x;
            y=a.y+d.y-b.y;
        } else{
            x=a.x+c.x-b.x;
            y=a.y+c.y-b.y;
        }

        if(x>-0.0005 && x<0.0005) x=0;
        if(y>-0.0005 && y<0.0005) y=0;

        printf("%.3f %.3f\n",x,y);
    }
    return 0;
}
#include <stdio.h>
#include <math.h>

int main(void){
    double s,angle,r,arc,chord;
    double pi=acos(-1.0);
    char unit[4];

    while(scanf("%lf %lf %3s",&s,&angle,unit)==3){
        if(unit[0]=='m') angle/=60.0;

        angle=fmod(angle,360.0);
        if(angle>180.0) angle=360.0-angle;

        r=6440.0+s;
        angle=angle*pi/180.0;
        arc=r*angle;
        chord=2*r*sin(angle/2);

        printf("%.6f %.6f\n",arc,chord);
    }

    return 0;
}
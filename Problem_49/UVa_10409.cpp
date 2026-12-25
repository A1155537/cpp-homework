#include <stdio.h>

int main(void){
    int n,top,north,west,oldTop;
    char direction[10];
    while(scanf("%d",&n)==1 && n!=0){
        top=1;
        north=2;
        west=3;
        while(n--){
            scanf("%9s",direction);
            oldTop=top;

            if(direction[0]=='n'){
                top=7-north;
                north=oldTop;
            } else if(direction[0]=='s'){
                top=north;
                north=7-oldTop;
            } else if(direction[0]=='w'){
                top=7-west;
                west=oldTop;
            } else{
                top=west;
                west=7-oldTop;
            }
        }
        printf("%d\n",top);
    }
}
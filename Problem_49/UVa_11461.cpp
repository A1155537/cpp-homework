#include <stdio.h>

int main(void){
    int a,b,i,count;

    while(scanf("%d %d",&a,&b)==2 && (a || b)){
        count=0;
        for(i=1;i*i<=b;i++){
            if(i*i>=a) count++;
        }
        printf("%d\n",count);
    }
}
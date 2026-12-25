#include <stdio.h>

int main(void){
    int n,m,value,sequence[32],count,i;
    while(scanf("%d %d",&n,&m)==2){
        if(n<2 || m<2){
            puts("Boring!");
            continue;
        }
        value=n;
        count=0;
        while(value>1 && value%m==0){
            sequence[count]=value;
            count++;
            value/=m;
        }
        if(value!=1){
            puts("Boring!");
        } else{
            for(i=0;i<count;i++){
                printf("%d ",sequence[i]);
            }
            puts("1");
        }
    }
    return 0;
}
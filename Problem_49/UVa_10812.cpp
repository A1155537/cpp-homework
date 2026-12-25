#include <stdio.h>

int main(void){
    int t,sum,diff,a,b;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d",&sum,&diff);

        if(sum<diff || (sum-diff)%2!=0){
            puts("impossible");
        } else{
            b=(sum-diff)/2;
            a=sum-b;
            printf("%d %d\n",a,b);
        }
    }
}
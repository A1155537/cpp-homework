#include <stdio.h>

int main(void){
    int t,k,a,b,i,sum;

    scanf("%d",&t);
    for(k=1;k<=t;k++){
        scanf("%d %d",&a,&b);
        sum=0;

        for(i=a;i<=b;i++){
            if(i%2!=0) sum+=i;
        }

        printf("Case %d: %d\n",k,sum);
    }
}
#include <stdio.h>

int main(void){
    int t,n,player,i;
    double p,chance,total,answer;
    scanf("%d",&t);
    while(t--){
        scanf("%d %lf %d",&n,&p,&player);
        if(p==0){
            puts("0.0000");
            continue;
        }
        chance=1.0;
        total=0.0;
        answer=0.0;
        for(i=1;i<=n;i++){
            total += chance;
            if(i==player) answer=chance;
            chance *= 1.0-p;
        }
        printf("%.4f\n",answer/total);
    }
    return 0;
}
#include <stdio.h>

long long position(long long x,long long y){
    long long sum=x+y;
    return sum*(sum+1)/2+x;
}
int main(void){
    int t,i;
    long long x1,y1,x2,y2;
    scanf("%d",&t);
    for(i=1;i<=t;i++){
        scanf("%lld %lld %lld %lld",&x1,&y1,&x2,&y2);
        printf("Case %d: %lld\n",i,position(x2,y2)-position(x1,y1));
    }
}
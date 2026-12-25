#include <stdio.h>

int main(void){
    long long a,b;
    while(scanf("%lld %lld",&a,&b)==2){
        if(a>b) printf("%lld\n",a-b);
        else printf("%lld\n",b-a);
    }
}
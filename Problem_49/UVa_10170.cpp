#include <stdio.h>

int main(void){
    long long first,day;
    while(scanf("%lld %lld",&first,&day)==2){
        while(day>first){
            day-=first;
            first++;
        }
        printf("%lld\n",first);
    }
}
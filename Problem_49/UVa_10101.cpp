#include <stdio.h>

void printNumber(long long n){
    if(n>=10000000){
        printNumber(n/10000000);
        printf(" kuti");
        n%=10000000;
    }
    if(n>=100000){
        printf(" %lld lakh",n/100000);
        n%=100000;
    }
    if(n>=1000){
        printf(" %lld hajar",n/1000);
        n%=1000;
    }
    if(n>=100){
        printf(" %lld shata",n/100);
        n%=100;
    }
    if(n>0) printf(" %lld",n);
}
int main(void){
    long long n;
    int caseNumber=1;
    while(scanf("%lld",&n)==1){
        printf("%4d.",caseNumber);
        caseNumber++;
        if(n==0) printf(" 0");
        else printNumber(n);
        putchar('\n');
    }
}
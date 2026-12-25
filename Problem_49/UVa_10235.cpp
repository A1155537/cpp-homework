#include <stdio.h>

int isPrime(int n){
    int i;
    if(n<2) return 0;
    for(i=2;i<=n/i;i++){
        if(n%i==0) return 0;
    }
    return 1;
}
int main(void){
    int n,copy,reversed;
    while(scanf("%d",&n)==1){
        if(!isPrime(n)){
            printf("%d is not prime.\n",n);
            continue;
        }
        copy=n;
        reversed=0;
        while(copy>0){
            reversed=reversed*10+copy%10;
            copy/=10;
        }
        if(reversed!=n && isPrime(reversed)){
            printf("%d is emirp.\n",n);
        } else{
            printf("%d is prime.\n",n);
        }
    }
}
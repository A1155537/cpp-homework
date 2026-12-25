#include <stdio.h>

int countBits(unsigned int n){
    int count=0;
    while(n){
        count += n%2;
        n /= 2;
    }
    return count;
}
int main(void){
    int t,hexBits;
    unsigned int n,digits;
    scanf("%d",&t);
    while(t--){
        scanf("%u",&n);
        hexBits=0;
        digits=n;
        while(digits){
            hexBits += countBits(digits%10);
            digits /= 10;
        }
        printf("%d %d\n",countBits(n),hexBits);
    }
}
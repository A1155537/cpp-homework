#include <stdio.h>

int main(void){
    unsigned int n;
    int bits[32],i,count;
    while(scanf("%u",&n)==1 && n!=0){
        i=0;
        count=0;
        while(n>0){
            bits[i]=n%2;
            count+=bits[i];
            i++;
            n/=2;
        }
        printf("The parity of ");
        while(i>0){
            i--;
            printf("%d",bits[i]);
        }
        printf(" is %d (mod 2).\n",count);
    }
}
#include <stdio.h>

int main(void){
    unsigned long a,b;
    int carry,count;
    while(scanf("%lu %lu",&a,&b)==2 && (a || b)){
        carry=0;
        count=0;
        while(a || b){
            carry = a%10+b%10+carry >= 10;
            count += carry;
            a /= 10;
            b /= 10;
        }
        if(count==0) puts("No carry operation.");
        else if(count==1) puts("1 carry operation.");
        else printf("%d carry operations.\n",count);
    }
    return 0;
}
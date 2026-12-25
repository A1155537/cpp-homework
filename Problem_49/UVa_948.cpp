#include <stdio.h>

int main(void){
    long fib[50],n,left;
    int t,i,count=2,started;
    fib[0] = 1;
    fib[1] = 2;
    while(fib[count-1]<=100000000){
        fib[count] = fib[count-1]+fib[count-2];
        count++;
    }
    scanf("%d",&t);
    while(t--){
        scanf("%ld",&n);
        printf("%ld = ",n);
        left = n;
        started = 0;
        for(i=count-1;i>=0;i--){
            if(left>=fib[i]){
                putchar('1');
                left -= fib[i];
                started = 1;
            } else if(started){
                putchar('0');
            }
        }
        if(!started) putchar('0');
        puts(" (fib)");
    }
    return 0;
}
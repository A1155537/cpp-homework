#include <stdio.h>

int main(void){
    int t,i,k;
    long a,b,r;
    char first[40],second[40];
    scanf("%d",&t);
    for(k=1;k<=t;k++){
        scanf("%39s %39s",first,second);
        a=0;
        for(i=0;first[i];i++){
            a=a*2+first[i]-'0';
        }
        b=0;
        for(i=0;second[i];i++){
            b=b*2+second[i]-'0';
        }
        while(b!=0){
            r=a%b;
            a=b;
            b=r;
        }
        printf("Pair #%d: ",k);
        if(a>1) puts("All you need is love!");
        else puts("Love is not all you need!");
    }
    return 0;
}
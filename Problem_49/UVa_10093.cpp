#include <stdio.h>

int main(void){
    int c,digit,sum,max,base;
    while((c=getchar())!=EOF){
        sum=0;
        max=1;
        while(c!='\n' && c!=EOF){
            digit=-1;
            if(c>='0' && c<='9') digit=c-'0';
            else if(c>='A' && c<='Z') digit=c-'A'+10;
            else if(c>='a' && c<='z') digit=c-'a'+36;
            if(digit>=0){
                sum += digit;
                if(digit>max) max=digit;
            }
            c=getchar();
        }
        for(base=max+1;base<=62;base++){
            if(sum%(base-1)==0) break;
        }
        if(base<=62) printf("%d\n",base);
        else puts("such number is impossible!");
    }

    return 0;
}
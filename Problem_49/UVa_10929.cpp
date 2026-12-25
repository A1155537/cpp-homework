#include <stdio.h>
#include <string.h>

int main(void){
    char number[10001];
    int i,remainder;
    while(scanf("%10000s",number)==1 && strcmp(number,"0")!=0){
        remainder=0;
        for(i=0;number[i];i++){
            remainder=(remainder*10+number[i]-'0')%11;
        }
        if(remainder==0) printf("%s is a multiple of 11.\n",number);
        else printf("%s is not a multiple of 11.\n",number);
    }
}
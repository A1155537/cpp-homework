#include <stdio.h>

int main(void){
    char number[10001];
    int i,sum,next;
    while(scanf("%10000s",number)==1){
        if(number[0]=='0' && number[1]=='\0') break;
        sum=0;
        for(i=0;number[i];i++){
            sum+=number[i]-'0';
        }
        while(sum>=10){
            next=0;
            while(sum>0){
                next+=sum%10;
                sum/=10;
            }
            sum=next;
        }
        printf("%d\n",sum);
    }
    return 0;
}
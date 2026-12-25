#include <stdio.h>

int main(void){
    char number[1001];
    int i,sum,degree,next;

    while(scanf("%1000s",number)==1){
        if(number[0]=='0' && number[1]=='\0') break;
        sum=0;
        for(i=0;number[i];i++){
            sum+=number[i]-'0';
        }
        if(sum%9!=0){
            printf("%s is not a multiple of 9.\n",number);
        } else{
            degree=1;
            while(sum>9){
                next=0;
                while(sum>0){
                    next+=sum%10;
                    sum/=10;
                }
                sum=next;
                degree++;
            }

            printf("%s is a multiple of 9 and has 9-degree %d.\n",
                   number,degree);
        }
    }
}
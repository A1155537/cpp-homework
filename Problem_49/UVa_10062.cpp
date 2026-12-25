#include <stdio.h>

int main(void){
    char line[1003];
    int first=1,i,code,times;
    while(fgets(line,sizeof line,stdin)!=NULL){
        int count[128]={0};
        int max=0;
        for(i=0;line[i]!='\0';i++){
            code=(unsigned char)line[i];
            if(code>=32 && code<128){
                count[code]++;
                if(count[code]>max) max=count[code];
            }
        }
        if(!first) putchar('\n');
        first=0;
        for(times=1;times<=max;times++){
            for(code=127;code>=32;code--){
                if(count[code]==times){
                    printf("%d %d\n",code,times);
                }
            }
        }
    }
}
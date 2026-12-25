#include <stdio.h>
#include <string.h>

int main(void){
    char lines[100][103];
    int len[100],n=0,max=0,i,j;
    while(n<100 && fgets(lines[n],sizeof lines[n],stdin)){
        len[n] = (int)strcspn(lines[n],"\r\n");
        if(len[n]>max) max = len[n];
        n++;
    }
    for(i=0;i<max;i++){
        for(j=n-1;j>=0;j--){
            if(i<len[j]) putchar(lines[j][i]);
            else putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
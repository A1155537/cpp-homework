#include <stdio.h>
#include <ctype.h>

int main(void){
    char keys[]="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    int c,i,lower;
    while((c=getchar())!=EOF){
        lower=tolower(c);
        for(i=2;keys[i]!='\0';i++){
            if(keys[i]==lower) break;
        }
        if(keys[i]!='\0') putchar(keys[i-2]);
        else putchar(c);
    }
}
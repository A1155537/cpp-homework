#include <stdio.h>

int main(void){
    int c, open = 1;

    while((c = getchar()) != EOF){
        if(c == '"'){
            printf("%s",open ? "``" : "''");
            open = !open;
        } else{
            putchar(c);
        }
    }
    return 0;
}
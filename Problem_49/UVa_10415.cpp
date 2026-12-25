#include <stdio.h>

int main(void){
    char notes[]="cdefgabCDEFGAB";
    char fingers[14][11]={
        "0111001111","0111001110","0111001100","0111001000",
        "0111000000","0110000000","0100000000","0010000000",
        "1111001110","1111001100","1111001000","1111000000",
        "1110000000","1100000000"
    };
    char line[203];
    int t,i,j,k;
    fgets(line,sizeof line,stdin);
    sscanf(line,"%d",&t);
    while(t-- && fgets(line,sizeof line,stdin)){
        int count[10]={0},pressed[10]={0},now;
        for(i=0;line[i] && line[i]!='\n' && line[i]!='\r';i++){
            for(k=0;notes[k]!=line[i];k++){
            }
            for(j=0;j<10;j++){
                now=fingers[k][j]=='1';
                if(now && !pressed[j]) count[j]++;
                pressed[j]=now;
            }
        }
        for(j=0;j<10;j++){
            if(j>0) putchar(' ');
            printf("%d",count[j]);
        }
        putchar('\n');
    }

    return 0;
}
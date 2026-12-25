#include <stdio.h>

int main(void){
    char a[1003],b[1003];
    int i,countA[26],countB[26];
    while(fgets(a,sizeof a,stdin) && fgets(b,sizeof b,stdin)){
        for(i=0;i<26;i++){
            countA[i]=0;
            countB[i]=0;
        }
        for(i=0;a[i];i++){
            if(a[i]>='a' && a[i]<='z') countA[a[i]-'a']++;
        }
        for(i=0;b[i];i++){
            if(b[i]>='a' && b[i]<='z') countB[b[i]-'a']++;
        }
        for(i=0;i<26;i++){
            while(countA[i]>0 && countB[i]>0){
                putchar('a'+i);
                countA[i]--;
                countB[i]--;
            }
        }
        putchar('\n');
    }
}
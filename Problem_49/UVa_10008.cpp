#include<stdio.h>
#include<string.h>

int main(){
int n;
char s;
scanf("%d",&n);
getchar();
int count[26] = {0};
for(int i=1;i<=n;i++){
    while(scanf("%c",&s)!=EOF&&s!='\n'){
        if(s>='a'&&s<='z'){
            count[s-'a']++;
        }
        if(s>='A'&&s<='Z'){
            count[s-'A']++;
        }
    }
}
for(int i=0;i<26;i++){
    int max=0;
int position=0;
for(int j=0;j<26;j++){
        if(count[j]>max){
            max =count[j];
            position=j;
        }
    }
    if(max==0){
        break;
    }
    printf("%c %d\n",'A'+position,max);
count[position]=0;
}
}

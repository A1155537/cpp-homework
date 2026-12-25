#include <stdio.h>

int main(void){
    int n,i,prev,current,jolly;
    int seen[3000];
    long long diff;
    while(scanf("%d",&n)==1){
        for(i=0;i<n;i++) seen[i]=0;
        scanf("%d",&prev);
        jolly=1;
        for(i=1;i<n;i++){
            scanf("%d",&current);
            diff = (long long)current-prev;
            if(diff<0) diff = -diff;
            if(diff<1 || diff>=n || seen[diff]) jolly=0;
            else seen[diff]=1;
            prev=current;
        }
        puts(jolly ? "Jolly" : "Not jolly");
    }
}
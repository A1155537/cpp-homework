#include <stdio.h>

int main(void){
    int t,n,p,h,i,day,count;
    scanf("%d",&t);
    while(t--){
        int strike[3651] = {0};
        scanf("%d %d",&n,&p);
        for(i=0;i<p;i++){
            scanf("%d",&h);
            for(day=h;day<=n;day+=h){
                if(day%7!=6 && day%7!=0) strike[day]=1;
            }
        }
        count=0;
        for(day=1;day<=n;day++){
            count += strike[day];
        }
        printf("%d\n",count);
    }
}
#include <stdio.h>

int main(void){
    const char *days[]={"Saturday","Sunday","Monday","Tuesday","Wednesday","Thursday","Friday"};
    int monthDays[]={31,28,31,30,31,30,31,31,30,31,30,31};
    int t,m,d,i,total;

    scanf("%d",&t);
    while(t--){
        scanf("%d %d",&m,&d);
        total=d-1;

        for(i=0;i<m-1;i++){
            total+=monthDays[i];
        }
        puts(days[total%7]);
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int compare(const void *a,const void *b){
    return *(const int *)a-*(const int *)b;
}
int main(void){
    int t,n,i,sum,median;
    int houses[500];
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        for(i=0;i<n;i++){
            scanf("%d",&houses[i]);
        }
        qsort(houses,n,sizeof houses[0],compare);
        median=houses[n/2];
        sum=0;
        for(i=0;i<n;i++){
            sum += abs(houses[i]-median);
        }
        printf("%d\n",sum);
    }
    return 0;
}
#include <stdlib.h>

int m;
int compare(const void *first,const void *second){
    int a=*(const int *)first;
    int b=*(const int *)second;
    int remA=a%m,remB=b%m;
    int oddA=a%2!=0,oddB=b%2!=0;
    if(remA!=remB) return remA-remB;
    if(oddA!=oddB) return oddB-oddA;
    if(a==b) return 0;
    if(oddA) return a>b ? -1 : 1;
    return a<b ? -1 : 1;
}
int main(void){
    int n,i,a[10000];
    while(scanf("%d %d",&n,&m)==2){
        printf("%d %d\n",n,m);
        if(n==0 && m==0) break;

        for(i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        qsort(a,n,sizeof a[0],compare);

        for(i=0;i<n;i++){
            printf("%d\n",a[i]);
        }
    }
}
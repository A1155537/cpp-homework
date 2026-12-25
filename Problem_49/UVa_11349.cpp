#include <stdio.h>

int main(void){
    long long a[10000];
    int t,k,n,i,size,symmetric;

    scanf("%d",&t);
    for(k=1;k<=t;k++){
        scanf(" N = %d",&n);
        size=n*n;
        symmetric=1;
        for(i=0;i<size;i++){
            scanf("%lld",&a[i]);
            if(a[i]<0) symmetric=0;
        }

        for(i=0;i<size/2;i++){
            if(a[i]!=a[size-1-i]){
                symmetric=0;
                break;
            }
        }

        if(symmetric) printf("Test #%d: Symmetric.\n",k);
        else printf("Test #%d: Non-symmetric.\n",k);
    }

    return 0;
}
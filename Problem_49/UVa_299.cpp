#include <stdio.h>

int main(void){
    int t,n,i,j,swaps;
    int train[50];
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        swaps = 0;
        for(i=0;i<n;i++){
            scanf("%d",&train[i]);
            for(j=0;j<i;j++){
                if(train[j]>train[i]) swaps++;
            }
        }

        printf("Optimal train swapping takes %d swaps.\n",swaps);
    }
    return 0;
}
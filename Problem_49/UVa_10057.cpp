#include <stdio.h>

int main(void){
    int n,i,x,lower,upper,total,count;
    static int freq[65536];
    while(scanf("%d",&n)==1){
        for(i=0;i<65536;i++) freq[i]=0;
        for(i=0;i<n;i++){
            scanf("%d",&x);
            freq[x]++;
        }
        total=0;
        lower=-1;
        for(i=0;i<65536;i++){
            total += freq[i];
            if(lower==-1 && total>=(n+1)/2) lower=i;
            if(total>=n/2+1){
                upper=i;
                break;
            }
        }
        count=0;
        for(i=lower;i<=upper;i++){
            count += freq[i];
        }
        printf("%d %d %d\n",lower,count,upper-lower+1);
    }
    return 0;
}
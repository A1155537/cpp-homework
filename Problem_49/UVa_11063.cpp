#include <stdio.h>

int main(void){
    int n,a[100],i,j,sum,valid,caseNum=1;
    while(scanf("%d",&n)==1){
        int seen[20001]={0};
        valid=1;
        for(i=0;i<n;i++){
            scanf("%d",&a[i]);
            if(a[i]<1 || (i>0 && a[i]<=a[i-1])){
                valid=0;
            }
        }
        for(i=0;i<n && valid;i++){
            for(j=i;j<n;j++){
                sum=a[i]+a[j];
                if(seen[sum]){
                    valid=0;
                    break;
                }
                seen[sum]=1;
            }
        }

        if(valid) printf("Case #%d: It is a B2-Sequence.\n\n",caseNum);
        else printf("Case #%d: It is not a B2-Sequence.\n\n",caseNum);
        caseNum++;
    }
}
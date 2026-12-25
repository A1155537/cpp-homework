#include <stdio.h>

int gcd(int a,int b){
    int r;
    while(b!=0){
        r=a%b;
        a=b;
        b=r;
    }
    return a;
}
int main(void){
    int total[501]={0};
    int n,i,j;

    for(j=2;j<=500;j++){
        total[j]=total[j-1];
        for(i=1;i<j;i++){
            total[j]+=gcd(i,j);
        }
    }

    while(scanf("%d",&n)==1 && n!=0){
        printf("%d\n",total[n]);
    }
}
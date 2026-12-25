#include <stdio.h>
#include <limits.h>

int main(void){
    int t,k,i,n,base,best,cost[36],total[37];
    unsigned int number,value;

    scanf("%d",&t);
    for(k=1;k<=t;k++){
        if(k>1) putchar('\n');
        printf("Case %d:\n",k);

        for(i=0;i<36;i++) scanf("%d",&cost[i]);

        scanf("%d",&n);
        while(n--){
            scanf("%u",&number);
            best=INT_MAX;

            for(base=2;base<=36;base++){
                value=number;
                total[base]=0;

                do{
                    total[base]+=cost[value%base];
                    value/=base;
                }while(value>0);

                if(total[base]<best) best=total[base];
            }

            printf("Cheapest base(s) for number %u:",number);
            for(base=2;base<=36;base++){
                if(total[base]==best) printf(" %d",base);
            }
            putchar('\n');
        }
    }

    return 0;
}
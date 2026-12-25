#include <stdio.h>
#include <stdlib.h>

int main(void){
    char line[100000],*p,*end;
    long long x,coefficient,answer;
    int degree;
    while(fgets(line,sizeof line,stdin)){
        if(sscanf(line,"%lld",&x)!=1) continue;
        if(!fgets(line,sizeof line,stdin)) break;
        degree=-1;
        p=line;
        while(1){
            strtoll(p,&end,10);
            if(p==end) break;
            degree++;
            p=end;
        }
        answer=0;
        p=line;
        while(degree>0){
            coefficient=strtoll(p,&end,10);
            answer=answer*x+coefficient*degree;
            p=end;
            degree--;
        }

        printf("%lld\n",answer);
    }
    return 0;
}
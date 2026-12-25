#include <stdio.h>
#include <string.h>

int main(void){
    char country[2000][76],temp[76];
    int n,i,j,min,count,c;

    if(scanf("%d",&n)!=1) return 0;

    for(i=0;i<n;i++){
        scanf("%75s",country[i]);
        while((c=getchar())!='\n' && c!=EOF){
        }
    }

    for(i=0;i<n-1;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(strcmp(country[j],country[min])<0) min=j;
        }

        if(min!=i){
            strcpy(temp,country[i]);
            strcpy(country[i],country[min]);
            strcpy(country[min],temp);
        }
    }

    i=0;
    while(i<n){
        count=1;
        while(i+count<n && strcmp(country[i],country[i+count])==0){
            count++;
        }
        printf("%s %d\n",country[i],count);
        i+=count;
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 32771

struct tree{
    char name[31];
    int count;
};

static struct tree trees[SIZE];

int compare(const void *a,const void *b){
    const struct tree *x=a,*y=b;
    return strcmp(x->name,y->name);
}

int main(void){
    char line[40];
    int cases,k,i,total,used;
    unsigned int pos;

    fgets(line,sizeof line,stdin);
    sscanf(line,"%d",&cases);
    fgets(line,sizeof line,stdin);

    for(k=0;k<cases;k++){
        memset(trees,0,sizeof trees);
        total=0;

        while(fgets(line,sizeof line,stdin)){
            line[strcspn(line,"\r\n")]='\0';
            if(line[0]=='\0') break;

            pos=0;
            for(i=0;line[i]!='\0';i++){
                pos=(pos*31+(unsigned char)line[i])%SIZE;
            }

            while(trees[pos].count && strcmp(trees[pos].name,line)!=0){
                pos=(pos+1)%SIZE;
            }

            if(trees[pos].count==0) strcpy(trees[pos].name,line);
            trees[pos].count++;
            total++;
        }

        used=0;
        for(i=0;i<SIZE;i++){
            if(trees[i].count){
                trees[used]=trees[i];
                used++;
            }
        }

        qsort(trees,used,sizeof trees[0],compare);

        if(k>0) putchar('\n');
        for(i=0;i<used;i++){
            printf("%s %.4f\n",trees[i].name,100.0*trees[i].count/total);
        }
    }

    return 0;
}
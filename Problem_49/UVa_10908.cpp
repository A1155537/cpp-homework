#include <stdio.h>

int main(void){
    char grid[100][101],letter;
    int t,m,n,q,r,c,i,k,same;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d %d",&m,&n,&q);
        printf("%d %d %d\n",m,n,q);
        for(i=0;i<m;i++){
            scanf("%100s",grid[i]);
        }
        while(q--){
            scanf("%d %d",&r,&c);
            letter=grid[r][c];
            k=1;
            while(r-k>=0 && r+k<m && c-k>=0 && c+k<n){
                same=1;
                for(i=-k;i<=k;i++){
                    if(grid[r-k][c+i]!=letter || grid[r+k][c+i]!=letter ||
                       grid[r+i][c-k]!=letter || grid[r+i][c+k]!=letter){
                        same=0;
                        break;
                    }
                }

                if(!same) break;
                k++;
            }
            printf("%d\n",2*k-1);
        }
    }
}
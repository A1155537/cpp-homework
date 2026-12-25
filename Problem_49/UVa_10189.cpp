#include <stdio.h>

int main(void){
    char field[100][101];
    int rows,cols,i,j,r,c,count,number=0;
    while(scanf("%d %d",&rows,&cols)==2 && (rows || cols)){
        for(i=0;i<rows;i++){
            scanf("%100s",field[i]);
        }

        if(number>0) putchar('\n');
        number++;
        printf("Field #%d:\n",number);

        for(i=0;i<rows;i++){
            for(j=0;j<cols;j++){
                if(field[i][j]=='*'){
                    putchar('*');
                } else{
                    count=0;
                    for(r=i-1;r<=i+1;r++){
                        for(c=j-1;c<=j+1;c++){
                            if(r>=0 && r<rows && c>=0 && c<cols){
                                if(field[r][c]=='*') count++;
                            }
                        }
                    }
                    printf("%d",count);
                }
            }
            putchar('\n');
        }
    }
    return 0;
}
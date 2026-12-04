#include<stdio.h>
int main(){
    
    int arr[1000][1000],i,n,r,c,j;
    printf("Enter the number of rows and columns:");
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("The Transpose of the matrix is:\n");
    for(i=0;i<c;i++){
        for(j=0;j<r;j++){
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
}
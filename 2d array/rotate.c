#include <stdio.h>

int main(){
    int r,c;
    printf("Enter number of rows : ");
    scanf("%d", &r);
    printf("Enter number of columns : ");
    scanf("%d", &c);
    int arr[r][c];
    int brr[c][r];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");

    for(int i=0; i<c; i++){
        for(int j=0;j<r; j++){
            brr[i][j]=arr[j][i];
        }
    }

    for(int i=0;i<r;i++){
        for(int j=c-1; j>=0;j--){
            printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
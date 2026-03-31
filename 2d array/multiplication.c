#include <stdio.h>

int main (){
    int r1,c1,r2,c2;
    printf("Enter the number of row1 : ");
    scanf("%d", &r1);
    printf("Enter the number of column1 : ");
    scanf("%d", &c1);
    printf("Enter the number of row2 : ");
    scanf("%d", &r2);
    printf("Enter the number of column2 : ");
    scanf("%d", &c2);
    int arr[r1][c1];
    int brr[r2][c2];
    int crr[r1][c2];
    
    int cr = r2;

    if(c1!=r2){
        printf("Invalid Matrix");
    }

    else{

        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                scanf("%d", &arr[i][j]);
            }
        }

        for(int i=0;i<r2;i++){
            for(int j=0;j<c2;j++){
                scanf("%d", &brr[i][j]);
            }
        }

        for(int i=0;i<r1;i++){
            for(int j=0;j<c2;j++){
                crr[i][j]=0;
                for(int k=0;k<cr;k++){
                crr[i][j] += arr[i][k]*brr[k][j];
                }
                printf("%d ", crr[i][j]);
            }
            printf("\n");
        } 
    
    }



    return 0;
}
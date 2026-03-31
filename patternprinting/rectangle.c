#include <stdio.h>
int main (){
    int m,n;
    printf("Enter the value of m : "); //length
    scanf("%d", &m);
    printf("Enter the value of n : "); //breadth
    scanf("%d", &n);
    
    for(int i = 1; i <= n; i++ ){
        for(int j = 1 ; j <=m ; j++){
            if(i==1 || j==1 || j==m || i==n){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }



    return 0;
}
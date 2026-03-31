#include <stdio.h>
int main(){
    int n; //height of pyramid
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int a=1;
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            printf(" ");

        }
        int x=1;
        for(int k=1;k<=a;k++){
            
            printf("%d",x);
            x++;

            
        }
        a=a+2;
        printf("\n");
    }
    



    return 0;
}
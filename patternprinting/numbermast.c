#include <stdio.h>
int main(){
    int n; //height of pyramid
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int i,a;
    for(i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
        printf(" ");
        }
        a=1;
        for(int k=1;k<=i;k++){
            printf("%d",a);
            a++;
        } 
        int x=a-1;
        for(int z=1;z<=2*n-1-i;z++){
            printf("%d",z);
            x--;
        }
        printf("\n");
    }

       

    
    return 0;
}
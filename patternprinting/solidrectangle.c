#include <stdio.h>
int main (){
    int n,m; // n is number of rows and m is stars in a row.
    printf("Enter the value of n : ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        for(int i=1;i<=n;i++){
        printf("%d",i);
        }
        printf("\n");
    }
    return 0;
}
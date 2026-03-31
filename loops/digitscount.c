#include <stdio.h>
int main (){
    int n,x = 0;
    printf("Enter the number : ");
    scanf("%d", &n);
    while(n>0){
        n=n/10;
        x++;
    }
    printf("No. of digits are : %d", x);
    return 0;
}
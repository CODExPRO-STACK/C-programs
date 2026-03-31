#include <stdio.h>      
int main() {  
    int a,b,c,r;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);
    c = a % b;
    printf("Remainder is : %d", c);
    return 0;  
}   
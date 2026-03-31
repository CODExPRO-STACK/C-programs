#include <stdio.h>

int factorial(int x){
    int fact=1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int main (){
    int n,r,ncr,nr;
    
    printf("Enter the value of n : ");
    scanf("%d", &n);
    printf("Enter the value of r : ");
    scanf("%d", &r);
    nr=(n-r);
    ncr = factorial(n)/(factorial(r)*factorial(nr));
    printf("The answer is %d", ncr);
    return 0;
}
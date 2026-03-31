#include <stdio.h>

int factorial(int x){
    int fact=1;
    for(int i=2;i<=x;i++){
        fact=fact*i; 
    }
    return fact;
}

int main(){
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        int x = factorial(i);
        printf("%d\n", x);
    }
    return 0;
}
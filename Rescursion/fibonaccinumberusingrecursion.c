#include <stdio.h>

int fibonacci(int n){
    if(n==1 || n==2) return 1;
    int m = fibonacci(n-1) + fibonacci(n-2);
    return m;
}

int main () {
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int fibo = fibonacci(n);
    printf("%d", fibo);
    return 0;
}
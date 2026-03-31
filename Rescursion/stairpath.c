#include <stdio.h>

int stairs(int n){
    if(n==1 || n==0) return 1;
    if(n==2) return 2;
    int m = stairs(n-1) + stairs(n-2) + stairs(n-3);
    return m;
}

int main (){
    int n;
    printf("Enter the number of stairs : ");
    scanf("%d", &n);
    int ways = stairs(n);
    printf("%d", ways);
    return 0;
}
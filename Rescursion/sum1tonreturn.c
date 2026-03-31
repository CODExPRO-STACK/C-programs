#include <stdio.h>

int sum(int n){
    if(n==1 || n==0) return n;
    int recans = n+ sum(n-1); 
    return recans; 
}

int main (){
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int fact = sum(n);
    printf("%d", fact);
    return 0;
}
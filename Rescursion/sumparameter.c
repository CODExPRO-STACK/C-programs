#include <stdio.h>

void sum(int n, int s){
    if(n==0){
        printf("%d", s);
    } 
    sum(n-1,s+n);
    printf("%d",s);
    return; 
}

int main (){
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    sum(n,0);
    return 0;
}
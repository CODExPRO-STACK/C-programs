#include <stdio.h>

int decreasing(int n){
    if(n==0) return 0;
    else{
    printf("%d\n",n);
    n--;
    }
    return decreasing(n);
}

int main (){
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int x = decreasing(n);
    return 0;
}
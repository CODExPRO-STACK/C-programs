#include <stdio.h>
int main () {
    int x,y;
    printf("Enter the value of x : ");
    scanf("%d", &x);
    printf("Enter the value of y : ");
    scanf("%d", &y);
    if(x==0){
        if(y==0){
            printf("origin");
        }
        else{
            printf("y-axis");
        }
    }
    if(y==0){
        if(x!=0){
            printf("x-axis");    
        }
    }
    else{
        printf("Neither");
    }
    return 0;
}
#include <stdio.h>
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    if(n%5==0 || n%3==0){
        if(n%15!=0){
            printf("Valid number");
        }
        else{
            printf("Invalid Number");
        }
    }
    return 0;
}
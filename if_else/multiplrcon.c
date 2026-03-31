#include <stdio.h>
int main (){
    int n;
    printf("Enter the number");
    scanf("%d", &n);
    if(n>5){
        printf("The number is grteater than 5");
    }
    else{
        printf("This is not greater than 5");
    }
    return 0;
}
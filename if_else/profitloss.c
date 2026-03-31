#include <stdio.h>
int main(){
    int CP,SP,x;
    printf("Enter the cost value : ");
    scanf("%d", &CP);
    printf("Enter the selling price : ");
    scanf("%d", &SP);
    if (SP - CP > 0){
        printf("The profit is : ");
    }
    else {
        printf("The loss is : ");
    }
    x = SP - CP;
    if (x < 0){
        x = x * (-1);
    }
    printf("%d", x);
    return 0;
}
#include <stdio.h>
#include <math.h>

int main(){
    int a,b;
    printf("Enter the value of a : ");
    scanf("%d", &a);
    printf("Enter the value of b : ");
    scanf("%d", &b);
    int x= pow(a,b);
    printf("the answer is %d ", x);
    return 0;
}
#include <stdio.h>
#include <math.h>
int main (){
    float a,r,n;
    printf("Enter the value of a : ");
    scanf("%f", &a);
    printf("Enter the value of r : ");
    scanf("%f", &r);
    printf("Enter the value of n : ");
    scanf("%f", &n);
    for(int i = 1;i<=n;i++){
        printf("%f\n", a);
        a = a*r;
    }
    return 0;
}
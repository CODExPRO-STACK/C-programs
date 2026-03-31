#include <stdio.h>
int main(){
    int R,a,b;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    R=1;
    for(int i=1;i<=b;i++){
        R=R*a;
    }
    printf("The result is : %d", R);
    return 0;
}
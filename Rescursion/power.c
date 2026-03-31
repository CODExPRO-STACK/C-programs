#include <stdio.h>

int power(int x, int y){
    if(y==0) return 1;
    int m = x*power(x,y-1);
    return m;
}

int main(){
    int a,b;
    printf("Enter base : ");
    scanf("%d", &a);
    printf("Enter power : ");
    scanf("%d", &b);
    int pow = power(a,b);
    printf("%d",pow);
    return 0;
}
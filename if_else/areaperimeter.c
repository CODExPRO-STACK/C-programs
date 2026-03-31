#include <stdio.h>
int main (){
    int l,b,A,P;
    printf("Enter the value of length : ");
    scanf("%d", &l);
    printf("Enter value of breadth : ");
    scanf("%d", &b);
    A = l*b;
    P = 2*(l + b);
    if (A>P){
        printf("Yes, Area is greater then perimeter");
    }
    else{
        printf("No, Area is not greater than perimeter");
    }
    return 0;
}
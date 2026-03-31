#include <stdio.h>
#include <limits.h>

void MIN(int a, int b,int x){
    x= INT_MIN;
    if(a>=x){
        x=a;
    }
    if(b>=x){
        x=b;
    }

    return;
}

int main(){
    // 1. fibonacci series
    // int n,a,b,sum,temp;
    // a=1;
    // b=1;
    // sum=a+b;
    // printf("Enter the value of n : ");
    // scanf("%d", &n);

    // printf("%d %d", a ,b);

    // for(int i=0; i<n-2; i++){
    //     sum = a + b;
    //     temp = sum;
    //     a=b;
    //     b=temp;

    //     printf(" %d", sum);

    // }

    // 2. swap is easy

    //3. GCD

    int a,b,x,GCD;
    printf("Enter the value of a : ");
    scanf("%d", &a);
    printf("Enter the value of b : ");
    scanf("%d", &b);

    MIN(a,b,x);

    for(int i=1; i<=x; i++){
        if(a%i==0 && b%i==0){
            GCD=i;
        }
    }

    printf("The GCD is : %d", GCD);

    return 0;
}
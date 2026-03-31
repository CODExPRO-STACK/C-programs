#include <stdio.h>

int power(int a, int b){
    int m;
    if(b==1) return a;
    if(b%2==0){
    
        m = power(a,b/2)*power(a,b/2);
    }
    else{
        m = a*power(a,b/2)*power(a,b/2);
    }
    return m;
}

int main (){
    int a,b;
    printf("Enter the value of a : ");
    scanf("%d", &a);
    printf("Enter the value of b : ");
    scanf("%d", &b);

    int pow = power(a,b);
    printf("%d", pow);
    return 0;
}
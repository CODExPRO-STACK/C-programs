#include <stdio.h>

int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}

int combination(int a, int b){
    int ab = a-b;
    int comb=factorial(a)/(factorial(b)*factorial(a-b));
    return comb;
}

int main (){
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    for(int i=0;i<=n;i++){
        for(int j=0;j<=i;j++){
            int icj= combination(i,j);
            printf("%d ", icj);
        }
        printf("\n");
    }
    return 0;
}
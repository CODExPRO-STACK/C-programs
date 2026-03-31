#include <stdio.h>
int main(){
    int a,b,n,sum;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    a=1;
    b=1;
    for(int i=3; i<=n;i++){
        sum=a + b;
        printf("%d\n", sum);
        if(i<n){
        a=b;
        b=sum;
    }
    }
    printf("The final value is : %d", sum);
    return 0;
}
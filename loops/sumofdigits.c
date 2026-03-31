#include <stdio.h>
int main() {
    int n,i,sum=0;
    printf("Enter the value : ");
    scanf("%d", &n);
    while(n!=0){
        i=n%10;
        n=n/10;
        if(i%2==0){
        sum = sum + i;
        }
    }
    printf("The sum is : %d", sum);
    return 0;
}
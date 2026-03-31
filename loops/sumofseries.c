#include <stdio.h>
int main(){
    int sum,n;
    printf("Enter the number : ");
    scanf("%d", &n);
    sum=0;
    for(int i=1;i<=n;i++){
       if(i%2!=0)
        sum = sum + 1;
       else{
        sum + sum-1;
       }
    }
    printf("The sum is : %d", sum);
    return 0;
}
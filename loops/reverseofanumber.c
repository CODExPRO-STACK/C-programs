#include <stdio.h>
int main(){
    int i,n,number;
    printf("Enter the value : ");
    scanf("%d", &n);
    number=0;
    while(n>0){
        i=n%10;
        number=number + i;
        n=n/10;
        if(n!=0)
        number=number*10;
    }
    printf("The values is : %d", number);
    return 0;
}
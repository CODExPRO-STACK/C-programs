#include <stdio.h>
int main(){
    int n;
    for(int i=1;i<=100;i++){
        if(n%i==0){
            printf("not a prime number");
            break;
        }
    }
    printf("Prime number");
    return 0;
}
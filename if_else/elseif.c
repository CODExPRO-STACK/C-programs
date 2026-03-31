#include <stdio.h>
int main (){
    int n;
    printf("Enter percentage : ");
    scanf("%d", &n);
    if (n>91 && n<=100){
        printf("A grade");
    }
    else if(n>71 && n<=90){
        printf("B grade");
    }
    else if(n>51 && n<=70){
        printf("C grade");
    }
    else{
        printf("Fail");
    }
    return 0;
}
#include <stdio.h>
int main (){
    int a,d,n;
    printf("Enter the value of a : ");
    scanf("%d", &a);
    printf("Enter the value of d : ");
    scanf("%d", &d);
    for(int i = a; i >= 0;i = i + d){
        printf("%d\n", i);
    }
    return 0;
}
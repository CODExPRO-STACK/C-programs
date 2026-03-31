#include <stdio.h>
int main(){
    int n,F;
    printf("Enter the value : ");
    scanf("%d", &n);
    F = 1;
    for(int i=1;i<=n;i++){
        F=F*i;
        printf("The factorial is : %d\n", F);
    }
    return 0;
}
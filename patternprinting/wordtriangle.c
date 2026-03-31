#include <stdio.h>
int main (){
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    char ch;
    for(int i=1;i <=n;i++){
        ch = (char)65;
        for(int j = 1 ; j<= i;j++){
            printf(" %c ", ch);
            ch++;
            
        }
        printf("\n");
        
    }


    return 0;
}
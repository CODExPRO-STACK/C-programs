#include <stdio.h>
int main(){
    int n; 
    printf("Enter the value of n : ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        char ch= (char)65;
        for(int j=1;j<=n; j++){
            if(i+j<=n){
                printf(" ");
            }
            else{
                
                printf("%c", ch);
                ch++;
            }
        }
        printf("\n");
    }
    
    return 0;
}
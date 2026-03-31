#include <stdio.h>

void operation(char i,int a, int b){
    int x;
    if(i=='+'){
        x=a+b;
    }
    else if(i=='-'){
        x=a-b;
    }
    else if(i=='*'){
        x=a*b;
    }
    else if(i=='/'){
        x=a/b;
    }
    else{
        printf("Inavlid Input");
    }
    printf("The result is %d", x);

    return;
}

int main (){
    int a,b;
    char i;
    printf("Enter the value of a : ");
    scanf("%d", &a);
    printf("Enter the value of b : ");
    scanf("%d", &b);
    printf("Choose operation : ");
    scanf(" %c", &i);

    operation(i,a,b);

    return 0;
}
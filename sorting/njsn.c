#include <stdio.h>
#include<stdlib.h>


int main(){

    int * a;
    a = calloc(3,sizeof(int));

    for(int i = 0; i<3; i++){
        printf("%u ", a[i]);
    }
    printf("\n");

    free(a);

    
    

    return 0;
}
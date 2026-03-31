#include <stdio.h>
int main (){
    int arr[5] = {5,5,5,5,5};
    int m=1;
    for(int i=0; i<5 ; i++){
        m=m*arr[i];
    }
    printf("%d", m);
    return 0;
}
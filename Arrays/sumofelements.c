#include <stdio.h>
int main (){
    int arr[5] = {1,2,3,4,5};
    int m=0;
    for(int i=0; i<5 ; i++){
        m=m+arr[i];
    }
    printf("%d", m);
    return 0;
}
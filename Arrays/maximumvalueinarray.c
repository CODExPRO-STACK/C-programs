#include <stdio.h>
int main(){
    int arr[7] = {54,76,35,65,8,24,75,};
    int x = arr[0];
    for(int i=0; i<7 ; i++){
        if(arr[i]<x){
            x=arr[i];
        }
    }
    printf("Minimum of all is : %d", x);
    return 0;
}



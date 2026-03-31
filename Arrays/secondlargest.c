#include <stdio.h>
#include <limits.h>
int main (){
    int arr[8] = {86,3,567,35,6765,3,63,67,};
    int max=INT_MIN;
    int smax = INT_MIN;
    for(int i=0; i< 8; i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }

    for(int i=0; i< 8; i++){
        if(arr[i]!=max && arr[i]>smax){
            smax = arr[i];
        }
    }

    printf("%d", smax);

    return 0;
}
#include <stdio.h>

void fun(int arr[]){
    int temp = arr[0];
    arr[0] = arr[1];
    arr[1] = temp;
    return;
}

int main(){
    int arr[2] = {2,9};
    printf("\n%d %d", arr[0],arr[1]);
    fun(arr);
    printf("\n%d %d", arr[0],arr[1]);
    return 0;
}
#include <stdio.h>

void swap(int arr[],int a, int b){
    for(int i=a,j=b; i<j;i++,j--){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}

int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    swap(arr,0,6);
    swap(arr,0,2);
    swap(arr,3,6);

    for(int i=0; i<=6; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
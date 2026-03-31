#include <stdio.h>

int main(){
    int arr[]={1,2,3,4,5,6,7,4,8,9,10};
    for(int i=0; i<11; i++){
        for(int j=i+1; j<11; j++){
            if(arr[i]==arr[j]){
                printf("%d", arr[i]);
                break;
            }
        }
    }
    return 0;
}
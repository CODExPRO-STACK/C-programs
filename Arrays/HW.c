#include <stdio.h>

int main(){
    int arr[7] = {1,2,3,4,3,2,1};
    for(int i=0; i<= 3; i++){
        if(arr[i]==arr[6-i]){
            printf("YES");

        }
        else{
            printf("NO");
            break;
        }
    }
    return 0;
}
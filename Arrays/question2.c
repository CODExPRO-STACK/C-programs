#include <stdio.h>

int main(){
    int arr[8] = {1,2,3,4,5,6,7,8};
    int e=0,o=0;
    for(int i=0 ; i< 8; i++){
        if(i%2==0){
            e=e+arr[i]; 
        }
        else{
            o=o+arr[i];
        }
    }
    int x=o-e;
    printf("%d", x);
    return 0;
}
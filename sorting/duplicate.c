#include <stdio.h>

int main(){
    int arr[]={4,3,6,5,8,7,3,2,9,1,10};
    int brr[11];
    for(int i=0; i<11; i++){
        brr[i]=0;
    }

    for(int i=0; i<11; i++){
        if(brr[arr[i]]==1){
            printf("%d", arr[i]);
            break;
        }
        else{
            brr[arr[i]]=1;
        }
    }

    return 0;
}

// for sum of array just do this n*(n+1)/2 + duplicate element.
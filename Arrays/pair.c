#include <stdio.h>

int main(){
    int arr[8] = {1,2,3,4,5,6,7,8};
    int count = 0;
    int x;
    printf("Enter the value of x : ");
    scanf("%d", &x);
    for(int i=0; i<8 ; i++){
        for(int j=0; j<8; j++){
            for(int k =0; k<8; k++){
                if(arr[i] + arr[j] + arr[k]==x){
                    count++;
                }
            }
        }
    }
    printf("%d", count);
    return 0;
}
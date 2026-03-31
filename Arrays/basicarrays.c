#include <stdio.h>
int main (){
    int arr[5] = {2,4,6,8,1};
    
    for(int i=0; i<=4; i++){
        printf("enter array number %d : ", i);
        scanf("%d", &arr[i]);
    }
    printf("%d", arr[1]);
    return 0;
}
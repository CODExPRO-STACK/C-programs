#include <stdio.h>

int main(){
    int n; 
    printf("Enter the value of n : ");
    scanf("%d",&n);

    int arr[n][n];

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d", &arr[i][j]);
            }
        }

    for(int i=0;i<n;i++){
        for(int j=0;j<=(n-1)/2;j++){
            if(i%2!=0){
                int temp;
                temp=arr[i][j];
                arr[i][j]=arr[i][n-1-j];
                arr[i][n-1-j]=temp;
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}    

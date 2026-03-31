#include <stdio.h>
#include <limits.h>

int main(){
    int m=INT_MIN;
    
    int arr[2][2];
    for(int i=0;i<2;i++){
        int x=0;
        for(int j=0; j<2 ;j++){
            scanf("%d", &arr[i][j]);
            x=x+arr[i][j];
        }
        if(x>m){
            
            m=x;
            printf("The row No. is %d : ",i+1); 
        }
    }
    printf("%d", m);
    return 0;
}
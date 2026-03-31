#include <stdio.h>
int main (){
    int n,m;
    printf("Enter number of rows : "); 
    scanf("%d", &m);
    printf("Enter number of columns : "); 
    scanf("%d", &n);

    int arr[n][m];

    //matrix
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d", &arr[i][j]);
        }
    }

    //spiral
    int minr = 0;
    int minc = 0;
    int maxr = m-1;
    int maxc = n-1;
    int total = n*m;
    int count = 0;

    while(count<total){
        // print minimum row
        for(int j=minc;j<=maxc;j++){
            printf("%d ", arr[minr][j]);
            count++;
        }
        minr++;
        if(count>=total) break;

        for(int i=minr;i<=maxr;i++){
            printf("%d ", arr[i][maxc]);
            count++;
        }
        maxc--;
        if(count>=total) break;

        for(int j=maxc;j>=minc;j--){
            printf("%d ", arr[maxr][j]);
            count++;
        }
        maxr--;
        if(count>=total) break;

        for(int i=maxr;i>=minr;i--){
            printf("%d ", arr[i][minc]);
            count++;
        }
        minc++;
        if(count>=total) break;
    }

    return 0;
}
#include <stdio.h>

int main() {
    int h;
    printf("Enter the height of tiangle");
    scanf("%d", &h);

    for(int i=0; i<h; i++){
        for(int j=0; j<h-i-1; j++){
            printf(" ");
        }
        int x=1;
        for(int j=0; j<=i; j++){
            printf("%d ", x);
            x = x*(i-j)/(j+1);
        }
        printf("\n");
    }

    for(int i=h-2; i>=0; i--){
        for(int j=0; j<h-i-1; j++){
            printf(" ");
        }
        int x=1;
        for(int j=0; j<=i; j++){
            printf("%d ", x);
            x = x*(i-j)/(j+1);
        }
        printf("\n");
    }

    return 0;
}

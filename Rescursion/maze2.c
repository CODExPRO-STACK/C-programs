#include <stdio.h>

int maze(int sr, int sc, int er, int ec){
    int rightways = 0;
    int downways = 0;

    if(sr==er && sc==ec) return 1;

    if(sr==er){ // rightways
        rightways += maze(sr,sc+1,er,ec);
    }
    if(sc==ec){ // downways
        downways += maze(sr+1,sc,er,ec);
    }

    if(sr<er && sc<ec){
        rightways += maze(sr,sc+1,er,ec);
        downways += maze(sr+1,sc,er,ec);
    }
    
    int totalways = rightways + downways;
    return totalways;
}

int main () {
    int n,m;
    printf("Enter the number of rows : ");
    scanf("%d", &n);
    printf("Enter the number of columns : ");
    scanf("%d", &m);
    
    int ways = maze(1,1,n,m);

    printf("%d", ways);

    return 0;
}
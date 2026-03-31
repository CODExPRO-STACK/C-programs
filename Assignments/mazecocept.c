#include <stdio.h>

int maze(int ir, int ic, int fr, int fc){

    int rightways=0;
    int downways=0;

    if(ir==fr && ic==fc) return 1;

    if(ir==fr){ // only rightwards call
        rightways += maze(ir,ic+1,fr,fc);
    }

    if(ic==fc){ // only downwards call
        downways += maze(ir+1,ic,fr,fc);
    }

    if(ic<fc && ir<fr){
        rightways += maze(ir,ic+1,fr,fc);
        downways += maze(ir+1,ic,fr,fc);
    }

    int totalways = downways + rightways;

    return totalways;
}

int main(){
    int n,m;
    printf("Enter the rows in maze : ");
    scanf("%d", &n);
    printf("Enter the columns in maze : ");
    scanf("%d", &m);

    int Noofways = maze(1,1,n,m);
    printf("%d", Noofways);

    return 0;
}
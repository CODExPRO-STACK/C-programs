#include <stdio.h>



int main () {
    int marks[10] = {95,74,34,23,86,12,56,76,87,33};
    for(int i=0;i<10;i++){
        if(marks[i]<35){
            printf("%d\n", i);
        }
    }
    

    return 0;
}
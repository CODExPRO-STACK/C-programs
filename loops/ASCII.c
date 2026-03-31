#include <stdio.h>
int main (){
    char c='A';
    int i = 65;
    for(c='A';c<='Z';c++){
        printf("%c", c);
        printf(" %d\n", i);
        i++;
    }
    return 0; 
}
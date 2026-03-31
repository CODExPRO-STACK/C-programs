#include <stdio.h>  
int main() {  
    float T,p,m,e,c,h;
    p = 38;
    m = 34;
    e = 40;
    c = 36;
    h = 35;
    T = (p + m + e + c + h)*100/200;
    printf("Percentage : %f", T);
    return 0;  
} 
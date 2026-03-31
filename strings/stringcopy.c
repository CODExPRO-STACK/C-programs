#include <stdio.h>

int main(){
    char* s1="College wallah";

    char* s2;

    s2 = s1;


    s2 = "physics wallah";

    s1[0] = 'M';
    printf("%s\n", s1);
    printf("%s", s2);
    return 0;
}
#include <stdio.h>
#include <string.h>

int main(){
    typedef struct person{
        int age;
        int weight;
    } person;
    
    person raghu;
    raghu.age = 35;
    raghu.weight = 75;
    
    person shyam;
    shyam.age = 38;
    shyam.weight = 77;

    int* x = &raghu.age;
    int* y = &raghu.weight;

    int* a = &shyam.age;
    int* z = &shyam.weight;

    printf("%p\n", x);
    printf("%p\n", &raghu.age);

    return 0;
}
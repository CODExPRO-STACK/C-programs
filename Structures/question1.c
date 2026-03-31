#include <stdio.h>
#include <string.h>

int main(){
    
    struct office{
        char name[50];
        float salary;
        int age;
    } hariom,raghav;

    hariom.age=38;
    hariom.salary=55,000;
    strcpy(hariom.name, "Hariom Yadav");

    raghav.age=35;
    raghav.salary=60,000;
    strcpy(raghav.name, "Raghav Garg");

    printf("The name of first persion is : %s\n", hariom.name);
    printf("The age of second persion is : %d\n", raghav.age);

    return 0;
}
#include <stdio.h>
#include <string.h>

int main(){
    struct result{
        int marks;
        float percentage;
        char grade;
        char name[50];
    } prithvi, anuj, abhinav;

    prithvi.marks=408;
    prithvi.grade='B';
    prithvi.percentage=81.60;
    strcpy(prithvi.name, "Prithvi Gowda");

    anuj.marks=405;
    anuj.grade='B';
    anuj.percentage=81.00;
    strcpy(anuj.name, "Anuj mahure");

    abhinav.marks=395;
    abhinav.grade='C';
    abhinav.percentage=79.00;
    strcpy(abhinav.name, "Abhinav deval");

    printf("%d\n", prithvi.marks);
    printf("%d\n", anuj.marks);
    printf("%d\n", abhinav.marks);

    return 0;
}
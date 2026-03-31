#include <stdio.h>

int main(){
    struct result{
        int marks;
        float percentage;
        char grade;
    };

    struct result vaibhav;
    vaibhav.marks=411;
    vaibhav.percentage=82.20;
    vaibhav.grade='B';

    struct result aditya;
    aditya.marks=440;
    aditya.percentage=88.00;
    aditya.grade='B';

    struct result arnav;
    arnav.marks=390;
    arnav.percentage=78.00;
    arnav.grade='C';

    printf("Enter the marks of vaibhav : ");
    scanf("%d", &vaibhav.marks);
    printf("The marks of vaibhav is : %d", vaibhav.marks);

    return 0;
}
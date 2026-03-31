#include <stdio.h>
#include <string.h>

int main(){
    typedef struct cricket{
        char name [30];
        int age;
        int matches;
        float avgrn;
    } Record;

    Record arr[20];

    for(int i=0; i<20;i++){
        printf("Enter the name of %d : ", i);
        scanf("%s", &arr[i].name);
        printf("Enter the age of %d : ", i);
        scanf("%d", &arr[i].age);
        printf("Enter the matches of %d : ", i);
        scanf("%d", &arr[i].matches);
        printf("Enter the avgrn of %d : ", i);
        scanf("%f", &arr[i].avgrn);
    }

    for(int i=0;i<20;i++){
        printf("Name : %s\n", arr[i].name);
        printf("Age : %d\n", arr[i].age);
        printf("Matches : %d\n", arr[i].matches);
        printf("Average run : %f\n", arr[i].avgrn);
    }

    return 0;
}
#include <stdio.h>
#include <string.h>

int main(){
    struct book{
        char name[50];
        int pages;
        float price;
        float rating; 
    } al, kr, mb;
    
    mb.price=2499.00;
    mb.pages=5500;
    mb.rating=10.00;
    strcpy(mb.name, "Mahabharat");

    al.price=236.00;
    al.pages=161;
    al.rating=9.50;
    strcpy(al.name, "Alchemist");

    kr.price=392.00;
    kr.pages=198;
    kr.rating=9.60;
    strcpy(kr.name, "Kite runner");

    printf("%s : ", mb.name);
    printf("%f ", mb.price);
    printf("%d ", mb.pages);
    printf("%f\n", mb.rating);

    printf("%s : ", al.name);
    printf("%f ", al.price);
    printf("%d ", al.pages);
    printf("%f\n", al.rating);

    printf("%s : ", kr.name);
    printf("%f ", kr.price);
    printf("%d ", kr.pages);
    printf("%f\n", kr.rating);

    return 0;
}
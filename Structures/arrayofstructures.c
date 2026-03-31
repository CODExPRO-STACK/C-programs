#include <stdio.h>
#include <string.h>

int main(){
    typedef struct pokemon{
        int hp;
        int attack;
        int speed;
        char tier;
        char name[15];
    } pokemon;

    pokemon arr[3];

    arr[0].attack=50;
    arr[0].hp=120;
    arr[0].speed=40; 
    arr[0].tier='A';
    strcpy(arr[0].name, "Pikachu"); 
    
    arr[1].attack=90;
    arr[1].hp=170;
    arr[1].speed=80; 
    arr[1].tier='S';
    strcpy(arr[1].name, "Charizard");

    arr[2].attack=70;
    arr[2].hp=110;
    arr[2].speed=55; 
    arr[2].tier='A';
    strcpy(arr[2].name, "Mewtwo");

    for(int i=0;i<3;i++){
        printf("%s\n", arr[i].name);
        printf("%d\n", arr[i].attack);
        printf("%d\n", arr[i].hp);
        printf("%d\n", arr[i].speed);
        printf("%c\n", arr[i].tier);

    }

    return 0;
}
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[20];
    } pokemon;

void fun(pokemon p){
    printf("%d\n", p.hp);
    printf("%d\n", p.attack);
    printf("%d\n", p.speed);
    
    return;
}

int main(){
    pokemon pikachu;
    pikachu.hp = 60;
    pikachu.attack = 110;
    pikachu.speed = 80;
    fun(pikachu);
    return 0;
}
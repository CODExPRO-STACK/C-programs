#include <stdio.h>
#include <strings.h>

int main(){
    char str[50]="College";
    int x = strlen(str);
    
    for(int i=x; i>2; i--){
        str[i+1]=str[i];
    }

    printf("%s", str);
    return 0;
}
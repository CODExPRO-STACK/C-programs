#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter number 1 : ");
    scanf("%d", &a);
    printf("Enter number 2 : ");
    scanf("%d", &b);
    printf("Enter number 3 : ");
    scanf("%d", &c);
    if (a < b && a < c)
    {
        printf("a is the least number");
    }
    if (b < a && b < c)
    {
        printf("b is the least number");
    }
    if (c < a && c < b)
    {
        printf("c is the least number");
    }
    return 0;
}
#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = get_int("Dame la x ");
    int y = get_int("Dame la y ");
    if ( x < y)
    {
        printf("x es menor que y\n");
    }
    else if ( x > y)
    {
        printf("x es mayor que y\n");
    }
    else 
    {
        printf("x es igual a y\n");
    }
}

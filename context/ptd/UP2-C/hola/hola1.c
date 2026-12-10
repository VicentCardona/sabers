// get_string and printf with %s

#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string resposta = get_string("Com te dius\n");
    printf("hola, %s\n", resposta);
}

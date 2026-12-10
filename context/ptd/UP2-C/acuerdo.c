#include <cs50.h>
#include <stdio.h>

int main(void)
{
    char decisio = get_char("Estas d'acord amb els termes del contracte(s/n)?\n");

    if ( decisio == 's'|| decisio == 'S')
    {
        printf("estas d'acord\n");
    }
    else if( decisio == 'n'|| decisio == 'N')
    {
        printf("no estas d'acord\n");
    }
    else
    {
        printf("Resposta invàlida.\n Estàs d'acord(s/n)?\n");
    }
}

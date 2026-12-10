#include <cs50.h>
#include <stdio.h>

int suma(int a,int b);
int resta(int a,int b);
int multiplicacio(int a,int b);
int divisio(void)
*/
int main(void)
{
    int x = get_int("donem la x");
    int y = get_int("donem la y");
    int resultado;
    char operacio = get_char("Digues la operació a realitzar \n Suma (s), Resta (r), Multiplicació (m) o Divisió (d)");

    if operacio == "s"
    {
        resultado = suma(x,y);
    }
    else if operacio == "r"
    {
        resultado = resta(x,y);

    }
    else if operacio == "m"
    {
        resultado = multiplicacio(x,y);
    }
    else if operacio == "d"
    {
        resultado = divisio(x,y);
    }
    else
    {
        printf("Operació invàlida");
    }

    printf("La el resultat de %i i %i es %i\n",x,y,resultado);
}

int suma(int a,int b)
{

    int resultado = a+b;
    return resultado;
}
int resta(int a,int b)
{

    int resultado = a-b;
    return resultado;
}
int multiplicacio(int a,int b)
{

    int resultado = a*b;
    return resultado;

}
int divisio(int a,int b)
{

    int resultado = a/b;
    return resultado;

}

#include <cs50.h>
#include <stdio.h>

// 1. Arriba SÍ lleva punto y coma (;), y es void
void calculadora(void);
int suma(int a, int b);
int resta(int a, int b);
int multiplicacio(int a, int b);
float divisio(int a, int b);

int main(void)
{
    while (true)
    {
        calculadora();
        char continuar = get_char("Vols continuar s/n? ");

        // 2. Doble igual (==) para comparar
        if (continuar == 's')
        {
            continue;
        }
        else if (continuar == 'n')
        {
            break;
        }
    }
}

// 3. Abajo NO lleva punto y coma antes de la llave {
void calculadora(void)
{
    char operacio = get_char("Digues la operació a realitzar:\nSuma (s), Resta (r), Multiplicació (m) o Divisió (d): ");

    int num1 = get_int("Primer número: ");
    int num2 = get_int("Segon número: ");

    if (operacio == 's')
    {
        int resultado = suma(num1, num2);
        printf("El resultado es: %i\n", resultado);
    }
    else if (operacio == 'r')
    {
        int resultado = resta(num1, num2);
        printf("El resultado es: %i\n", resultado);
    }
    else if (operacio == 'm')
    {
        int resultado = multiplicacio(num1, num2);
        printf("El resultado es: %i\n", resultado);
    }
    else if (operacio == 'd')
    {
        if (num2 == 0)
        {
            printf("Error: No es pot dividir entre zero.\n");
        }
        else
        {
            float resultado_div = divisio(num1, num2);
            printf("El resultado es: %.2f\n", resultado_div);
        }
    }
    else
    {
        printf("Operació no vàlida.\n");
    }
}

int suma(int a, int b)
{
    return a + b;
}

int resta(int a, int b)
{
    return a - b;
}

int multiplicacio(int a, int b)
{
    return a * b;
}

float divisio(int a, int b)
{
    return (float) a / b;
}

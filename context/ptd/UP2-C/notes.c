// =============================================================================
// ACTIVITAT 1 (UP2): Butlletí de Qualificacions (notes.c)
// Programació i Tractament de Dades 1 · Prof. Vicent
// =============================================================================

#include <cs50.h>
#include <stdio.h>

// 1. Prototips de les funcions
void mostrar_capcalera(void);
float calcular_mitjana(float n1, float n2);
void mostrar_resultat(string nom, float mitjana);

int main(void)
{
    // Crida a la funció de capçalera (sense entrades ni retorn)
    mostrar_capcalera();

    // Demanar el nom i les dues notes a l'usuari
    string nom = get_string("Nom de l'alumne/a: ");
    float nota1 = get_float("Nota Examen 1: ");
    float nota2 = get_float("Nota Examen 2: ");

    // Calcular la mitjana cridant a calcular_mitjana() i guardant el retorn
    float mitjana = calcular_mitjana(nota1, nota2);

    // Mostrar el resultat final cridant a mostrar_resultat()
    mostrar_resultat(nom, mitjana);
}

// 2. Definició de les 3 funcions

// Funció tipus 1: Sense entrades ni retorn
void mostrar_capcalera(void)
{
    printf("=== SISTEMA D'AVALUACIÓ UP2 ===\n");
}

// Funció tipus 3: Amb entrades i retorn (return)
float calcular_mitjana(float n1, float n2)
{
    float resultat = (n1 + n2) / 2.0;
    return resultat;
}

// Funció tipus 2: Amb entrades i sense retorn
void mostrar_resultat(string nom, float mitjana)
{
    printf("Alumne/a: %s | Mitjana: %.2f\n", nom, mitjana);

    if (mitjana >= 5.0)
    {
        printf("Estat final: APROVAT\n");
    }
    else
    {
        printf("Estat final: SUSPES\n");
    }
}

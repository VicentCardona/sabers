// =============================================================================
// SOLUCIONARI ACTIVITAT 2 (UP2): Caixa Registradora i Descomptes (botiga.c)
// Programació i Tractament de Dades 1 · Prof. Vicent
// =============================================================================

#include <cs50.h>
#include <stdio.h>

// 1. Prototips de les 5 funcions obligatòries
void mostrar_tarifes(void);
float calcular_subtotal(float preu, int unitats);
float aplicar_descompte(float subtotal, char tipus);
float afegir_iva(float base);
void imprimir_tiquet(string prod, int unitats, float subtotal, float total_final);

int main(void)
{
    // Pas 1: Mostrar el quadre de tarifes
    mostrar_tarifes();

    // Pas 2: Lectura de dades d'entrada per teclat
    string producte = get_string("Producte: ");
    float preu = get_float("Preu unitari: ");
    int unitats = get_int("Unitats: ");
    char tipus_client = get_char("Tipus de client (E/V/N): ");

    // Pas 3: Càlculs encadenats mitjançant les funcions modulars
    float subtotal = calcular_subtotal(preu, unitats);
    float rebaixat = aplicar_descompte(subtotal, tipus_client);
    float total_final = afegir_iva(rebaixat);

    // Pas 4: Impressió del tiquet final
    imprimir_tiquet(producte, unitats, subtotal, total_final);
}

// 2. Definició de les funcions

// Mostra el bàner inicial i els descomptes
void mostrar_tarifes(void)
{
    printf("=== TECH STORE · TARIFES ===\n");
    printf("[E] Estudiant (-15%%) | [V] VIP (-25%%) | [N] Normal (0%%)\n\n");
}

// Calcula el preu base multiplicant preu unitari per quantitat
float calcular_subtotal(float preu, int unitats)
{
    return preu * unitats;
}

// Aplica el descompte segons la lletra de client (majúscula o minúscula)
float aplicar_descompte(float subtotal, char tipus)
{
    if (tipus == 'E' || tipus == 'e')
    {
        return subtotal * 0.85; // 15% de descompte
    }
    else if (tipus == 'V' || tipus == 'v')
    {
        return subtotal * 0.75; // 25% de descompte
    }
    else
    {
        return subtotal;        // 0% de descompte ('N', 'n' o qualsevol altra)
    }
}

// Afegeix el 21% d'IVA sobre la base ja rebaixada
float afegir_iva(float base)
{
    return base * 1.21;
}

// Mostra el tiquet amb 2 decimals i determina el cost d'enviament
void imprimir_tiquet(string prod, int unitats, float subtotal, float total_final)
{
    printf("\n--- TIQUET DE COMPRA ---\n");
    printf("Producte: %s (%i unitats)\n", prod, unitats);
    printf("Subtotal: %.2f EUR\n", subtotal);
    printf("Total amb descompte i IVA: %.2f EUR\n", total_final);

    if (total_final >= 50.00)
    {
        printf("Enviament: GRATUIT\n");
    }
    else
    {
        printf("Enviament: 4.99 EUR\n");
    }
}
#include <stdio.h>

// Definir valores fijos

#define GTQ_A_USD 0.1285 // 1 Quetzal = 0.1285 Dolares
#define GTQ_A_EUR 0.1178 // 1 Quetzal = 0.1178 Euros
#define USD_A_GTQ 7.78   // 1 Dólar   = 7.78 Quetzales
#define USD_A_EUR 0.9169 // 1 Dólar   = 0.9169 Euros
#define EUR_A_GTQ 8.49   // 1 Euro    = 8.49 Quetzales
#define EUR_A_USD 1.0906 // 1 Euro    = 1.8986 Dólares

// funcion de conversion
double convertir(double monto, double tasa)
{
    return monto * tasa;
}

// Funcion para tener un menu
void mostrarMenu()
{
    printf("\n╔══════════════════════════════╗\n");
    printf("║   CONVERTIDOR DE MONEDAS     ║\n");
    printf("╠══════════════════════════════╣\n");
    printf("║ 1. Quetzales → Dólares       ║\n");
    printf("║ 2. Quetzales → Euros         ║\n");
    printf("║ 3. Dólares   → Quetzales     ║\n");
    printf("║ 4. Dólares   → Euros         ║\n");
    printf("║ 5. Euros     → Quetzales     ║\n");
    printf("║ 6. Euros     → Dólares       ║\n");
    printf("║ 0. Salir                     ║\n");
    printf("╚══════════════════════════════╝\n");
    printf("Elige una opción: ");
}

// Funcion principal
int main()
{

    int opcion;
    double monto;
    double resultado;

    char *monedas[] = {"GTQ", "USD", "EUR"};

    double tasas[] = {
        GTQ_A_USD, GTQ_A_EUR,
        USD_A_GTQ, USD_A_EUR,
        EUR_A_GTQ, EUR_A_USD};
    int origen[] = {0, 0, 1, 1, 2, 2};
    int destino[] = {1, 2, 0, 2, 0, 1};

    do
    {
        mostrarMenu();
        scanf("%d", &opcion);
        if (opcion == 0)
        {
            printf("\n ¡Hasta luego !\n");
            break;
        }
        if (opcion >= 1 && opcion <= 6)
        {
            printf("Ingrese el monto: ");
            scanf("%lf", &monto);
            resultado = convertir(monto, tasas[opcion - 1]);
            printf("\n%.2f %s = %.2f %s\n",
                   monto,
                   monedas[origen[opcion - 1]],
                   resultado,
                   monedas[destino[opcion - 1]]);
        }
        else
        {
            printf("\nOpcion inválida. Intenta de nuevo\n");
        }

    } while (1);
    return 0;
};

#include <stdio.h>

int main()
{
    double startKm = 0.0;
    double endKm = 0.0;
    double drivenKm = 0.0;
    double fuel_consumption = 0.0;

    printf("Eingeben:\n");
    printf("---------------------------------\n");
    printf("Kilometerstand-Fahrtbegin: ");
    scanf("%lf", &startKm);
    printf("Kilometerstand-Fahrtende: ");
    scanf("%lf", &endKm);
    printf("---------------------------------\n");
    printf("Berechnungsergebnisse:\n");
    
    drivenKm = endKm - startKm;
    fuel_consumption = drivenKm	/ 100.0;
    fuel_consumption *= 7.0;

    printf("Gefahrene Km: %.0lf\n", drivenKm);
    printf("Spritverbrauch (in Liter): %.2lf", fuel_consumption);

    return 0;
}
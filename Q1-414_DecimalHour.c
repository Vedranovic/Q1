#include <stdio.h>

int main()
{
    int seconds = 0;
    int minutes = 0;
    int hours = 0;
    double decimalMinutes = 0.0;
    double decimalSeconds = 0.0;
    double decimals = 0.0;

    printf("Stunden: ");
    scanf("%d", &hours);
    printf("Minuten: ");
    scanf("%d", &minutes);
    printf("Sekunden: ");
    scanf("%d", &seconds);

    decimalMinutes = minutes / 60.0;
    decimalSeconds = seconds / 3600.0;
    decimals = decimalSeconds + decimalMinutes + hours;

    printf("Uhrzeit: %02d:%02d:%02d ergibt umgerechnet %.5lf", hours, minutes, seconds, decimals);

    return 0;
}
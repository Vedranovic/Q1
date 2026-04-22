#include <stdio.h>

int main()
{
    int hour = 0;
    int minute = 0;
    int seconds = 0;
    int amountSeconds = 0;

    printf("Eingabe der Stunde: ");
    scanf("%d", &hour);
    printf("Eingabe der Minuten: ");
    scanf("%d", &minute);
    printf("Eingabe der Sekunden: ");
    scanf("%d", &seconds);

    hour *= 3600;
    minute *= 60;
    amountSeconds = seconds + minute + hour;

    printf("Seit Mitternacht sind %d Sekunden vergangen.", amountSeconds);

    return 0;
}
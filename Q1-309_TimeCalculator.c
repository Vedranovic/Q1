#include <stdio.h>

int main()
{
    int seconds = 0;
    int timeHour = 0;
    int timeMinute = 0;
    int timeSeconds = 0;

    printf("Eingabe der Sekunden seit Mitternacht: ");
    scanf("%d", &seconds);

    timeHour = seconds / 3600;
    timeSeconds = seconds % 3600;
    timeMinute = timeSeconds / 60;
    timeSeconds = timeSeconds % 60;

    printf("Uhrzeit: %02d:%02d:%02d", timeHour, timeMinute, timeSeconds);

    return 0;
}
#include <stdio.h>

int main()
{
    int zahl1 = 0;
    int zahl2 = 0;
    int zahl3 = 0;
    int zahl4 = 0;

    printf(">>Eingabe>>\n");
    printf("Zahl 1: ");
    scanf("%d", &zahl1);
    printf("Zahl 2: ");
    scanf("%d", &zahl2);
    printf("Zahl 3: ");
    scanf("%d", &zahl3);
    printf("Zahl 4: ");
    scanf("%d", &zahl4);

    printf(">>Ausgabe der Zahlenfolge>> %d, %d, %d, %d\n", zahl1, zahl2, zahl3, zahl4);
    printf(">>Ausgabe der Zahlenfolge>> %d, %d, %d, %d", zahl4, zahl3, zahl2, zahl1);

    return 0;
}
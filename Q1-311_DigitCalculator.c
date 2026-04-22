#include <stdio.h>

int main()
{
    int number = 0;
    int tenthousands = 0;
    int thousands = 0;
    int hundreds = 0;
    int tens = 0;
    int units = 0;

    printf("Bitte Zahl eingeben: ");
    scanf("%d", &number);

    tenthousands = number / 10000;
    thousands = (number / 1000) % 10;
    hundreds = (number / 100) % 10;
    tens = (number / 10) % 10;
    units = number % 10;

    printf("ZT: %d\n", tenthousands);
    printf(" T: %d\n", thousands);
    printf(" H: %d\n", hundreds);
    printf(" Z: %d\n", tens);
    printf(" E: %d\n", units);

    return 0;
}
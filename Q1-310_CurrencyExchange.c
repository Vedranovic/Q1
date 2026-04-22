#include <stdio.h>

int main()
{
    int euro = 0;
    int eu1 = 0;
    int eu2 = 0;
    int eu5 = 0;
    int eu10 = 0;
    int eu20 = 0;
    int eu50 = 0;
    int eu100 = 0;

    printf("Bitte gib den Eurobetrag ein: ");
    scanf("%d", &euro);
    printf("%d Euro werden gewechselt in:\n", euro);

    eu100 = euro / 100;
    euro %= 100;

    eu50 = euro / 50;
    euro %= 50;

    eu20 = euro / 20;
    euro %= 20;

    eu10 = euro / 10;
    euro %= 10;

    eu5 = euro / 5;
    euro %= 5;

    eu2 = euro / 2;
    eu1 = euro % 2;

    printf("%d x 100 Euro\n", eu100);
    printf("%d x 50 Euro\n", eu50);
    printf("%d x 20 Euro\n", eu20);
    printf("%d x 10 Euro\n", eu10);
    printf("%d x 5 Euro\n", eu5);
    printf("%d x 2 Euro\n", eu2);
    printf("%d x 1 Euro\n", eu1);

    return 0;
}
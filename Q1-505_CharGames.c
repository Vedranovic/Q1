#include <stdio.h>

int main()
{
    char string[5] = {0};

    printf("Ihre Zeichenktte: ");
    fflush(stdin);
    gets(string);

    printf("Zweite Zeichenkette: %c%c%c%c%c\n", string[4], string[3], string[2], string[1], string[0]),
    printf("Ihre veraenderte Zeichenkette: %c%c%c%c%c", string[2], string[3], string[0], string[1], string[4]);

    return 0;
}
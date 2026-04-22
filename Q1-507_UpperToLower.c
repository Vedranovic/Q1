#include <stdio.h>
#include <ctype.h>

int main()
{
    char string1[4] = {0};
    char string2[4] = {0};

    printf("Erste Zeichenkette: ");
    scanf("%4s", string1);

    string1[0] = tolower(string1[0]);
    string1[1] = tolower(string1[1]);
    string1[2] = tolower(string1[2]);
    string1[3] = tolower(string1[3]);

    printf("Veraenderte Zeichenkette: %s\n", string1);
    printf("Zweite Zeichenkette: ");
    scanf("%4s", string2);

    string2[0] = toupper(string2[0]);
    string2[1] = toupper(string2[1]);
    string2[2] = toupper(string2[2]);
    string2[3] = toupper(string2[3]);

    printf("Veraenderte Zeichenkette: %s", string2);

    return 0;
}
#include <stdio.h>

int main()
{
    char string[5] = {0};

    printf("Eingabestring: ");
    fflush(stdin);
    gets(string);

    string[0] += 1;
    string[1] += 1;
    string[2] += 1;
    string[3] += 1;
    string[4] += 1;

    printf("Verschluesselter String: %c%c%c%c%c", string[0], string[1], string[2], string[3], string[4]);

    return 0;
}
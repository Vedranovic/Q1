#include <stdio.h>

int main()
{
    char string[3] = {0};
    int encryption = 0;

    printf("Zeichenkette eingeben: ");
    fflush(stdin);
    gets(string);

    printf("%d%d%d", string[0], string[1], string[2]);

    return 0;
}
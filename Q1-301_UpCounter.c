#include <stdio.h>

int main()
{
    int num = 0;

    printf("Zahleneingabe: ");
    scanf("%d", &num);

    num += 1;
    printf("Der aktuelle Wert ist: %d\n", num);
    num += 1;
    printf("Der aktuelle Wert ist: %d\n", num);
    num += 1;
    printf("Der aktuelle Wert ist: %d\n", num);

    return 0;
}
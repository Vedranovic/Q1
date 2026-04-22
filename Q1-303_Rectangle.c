#include <stdio.h>

int main()
{
    int length = 0;
    int width = 0;
    int perimeter = 0;
    int area = 0;

    printf("Laenge des Rechtecks eingeben: ");
    scanf("%d", &length);
    printf("Breite des Rechtecks eingeben: ");
    scanf("%d", &width);

    perimeter = 2 * (length + width);
    area = length * width;

    printf("Umfang: %d\ncm", perimeter);
    printf("Flaeche: %dcm2", area);

    return 0;
}
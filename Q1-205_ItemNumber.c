#include <stdio.h>

int main()
{
    int itemNum = 0;
    int pieceNum = 0;
    float priceNum = 0.0f;

    printf("Gebe die Artikelnummer ein (8-Stellen): ");
    scanf("%d", &itemNum);
    printf("Gib die Stueckzahl ein: ");
    scanf("%d", &pieceNum);
    printf("Gib den Preis des Artikels ein: ");
    scanf("%f", &priceNum);

    printf("\nArtikelnummer    Stueckzahl   Stueckpreis\n");
    printf("%d %18d    Eur %.2f", itemNum, pieceNum, priceNum);

    return 0;
}

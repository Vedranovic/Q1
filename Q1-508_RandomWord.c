#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    char random_letter1 = rand() % ('Z' - 'A' + 1) + 'A';
    char random_letter2 = rand() % ('z' - 'a' + 1) + 'a';
    char random_letter3 = rand() % ('9' - '0' + 1) + '0';
    char ubBoundUpCase, lowBoundUpcase, upBoundLowCase, lowBoundLowCase, upBountNum, lowBoundNum;

    printf("Zuffalswort: %c%c%c\n", random_letter1, random_letter2, random_letter3);
    printf("Unterschranke fuer den Grossbuchstaben: "),
    fflush(stdin);
    scanf("%c", &ubBoundUpCase);
    printf("Oberschranke fuer den Grossbuchstaben: "),
    fflush(stdin);
    scanf("%c", &lowBoundUpcase);
    printf("Unterschranke fuer den Kleinbuchstaben: "),
    fflush(stdin);
    scanf("%c", &lowBoundLowCase);
    printf("Oberschranke fuer den Kleinbuchstaben: "),
    fflush(stdin);
    scanf("%c", &upBoundLowCase);
    printf("Unterschranke fuer die Ziffer: "),
    fflush(stdin);
    scanf("%c", &lowBoundNum);
    printf("Oberschranke fuer die Ziffer: "),
    fflush(stdin);
    scanf("%c", &upBountNum);

    random_letter1 = rand() % (ubBoundUpCase - lowBoundUpcase + 1) + lowBoundUpcase;
    random_letter2 = rand() % (upBoundLowCase - lowBoundLowCase + 1) + lowBoundLowCase;
    random_letter3 = rand() % (upBountNum - lowBoundNum + 1) + lowBoundNum;

    printf("%c%c%c", random_letter1, random_letter2, random_letter3);

    return 0;
}
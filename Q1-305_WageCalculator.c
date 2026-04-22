#include <stdio.h>

int main()
{
    int overtime = 0;
    int hourRate = 0;
    int weekPay = 0;

    printf("Bitte den Stundensatz in Euro eingeben: ");
    scanf("%d", &hourRate);
    printf("Bitte die Anzahl an geleisteten Ueberstunden eingeben: ");
    scanf("%d", &overtime);

    weekPay = 40 * hourRate + overtime * hourRate * 2;

    printf("Der Wochenlohn betraegt %d Euro", weekPay);

    return 0;
}
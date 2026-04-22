#include <stdio.h>
#include <math.h>

int main()
{
    double principal = 0.0;
    double interestRate = 0.0;
    int years = 0;

    printf("Grundkapital: ");
    scanf("%lf", &principal);

    printf("Laufzeit in Jahren: ");
    scanf("%d", &years);

    printf("Zinssatz in %%: ");
    scanf("%lf", &interestRate);

    interestRate /= 100.0;

    double r = 1 + interestRate;
    double totalAmount = principal * pow(r, years);

    printf("Gesamtkapital nach %d Jahren: %.2lf Euro\n", years, totalAmount);

    return 0;
}

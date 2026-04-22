#include <stdio.h>
#include <math.h>

int main()
{
    double monthlyInterest = 0.0;
    double interestRate = 0.0;
    double q = 0.0;
    double n = 0.0;
    double sum = 0.0;
    int months = 0;

    printf("Monatliche Rate in Euro: ");
    scanf("%lf", &monthlyInterest);
    printf("Laufzeit in Monaten: ");
    scanf("%d", &months);
    printf("Zinssatz in %%: ");
    scanf("%lf", &interestRate);

    interestRate /= 100.0;
    q = 1 + (interestRate / 12.0);
    n = months;
    sum = monthlyInterest * ((1 - pow(q, n)) / (1 - q));

    printf("Gesamtkapital nach %.0lf Monaten: %.2lf Euro", n, sum);

    return 0;
}
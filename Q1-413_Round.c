#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main()
{
    srand(time(NULL));

    double num = (double)rand() / RAND_MAX;
    int digits = 0;

    printf("Zahl: %lf\n", num);
    printf("Anzahl der Kommastellen eingeben: ");
    scanf("%d", &digits);

    num *= pow(10, digits);
    num += 0.5;
    num = (int)num;
    num *= pow(10, (-1) * digits);
    num = (double)num;

    printf("auf %d Nachkommastellen gerundete Zahl: %.8lf", digits, num);

    return 0;
}
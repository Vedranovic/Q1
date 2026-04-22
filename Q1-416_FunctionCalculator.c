#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main()
{
    double x = 0.0;
    double y = 0.0;
    int a = rand() % (10 - 0 + 1) + 0;
    int b = rand() % (10 - 0 + 1) + 0;
    int c = rand() % (10 - 0 + 1) + 0;

    printf("Startwert fuer x eingeben: ");
    scanf("%lf", &x);
    printf("==============================\n");
    printf("Funktionsparameter:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("Wertetabelle:\n");
    printf("   x  |   y\n");
    printf("------+-------\n");
    y = a * pow(x, 2) + b * x + c;
    printf(" %.2lf | %.2lf\n", x, y);
    x++;
    y = a * pow(x, 2) + b * x + c;
    printf(" %.2lf | %.2lf\n", x, y);
    x++;
    y = a * pow(x, 2) + b * x + c;
    printf(" %.2lf | %.2lf\n", x, y);
    x++;
    y = a * pow(x, 2) + b * x + c;
    printf(" %.2lf | %.2lf\n", x, y);
    x++;
    y = a * pow(x, 2) + b * x + c;
    printf(" %.2lf | %.2lf\n", x, y);

    return 0;
}
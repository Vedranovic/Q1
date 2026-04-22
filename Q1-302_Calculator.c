#include <stdio.h>

int main()
{
    int num1 = 0;
    int num2 = 0;
    int sum = 0;
    int difference = 0;

    printf("Erste Zahl eingeben: ");
    scanf("%d", &num1);
    printf("Zweite Zahl eingeben: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    difference = num1 - num2;

    printf("Addition: %d + %d = %d\n", num1, num2, sum);
    printf("Subtraktion: %d - %d = %d", num1, num2, difference);

    return 0;
}
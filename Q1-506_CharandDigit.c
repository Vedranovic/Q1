#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    char num[2] = {0};
    int first_digit = 0;
    int second_digit = 0;
    int sumOfDigit = 0;
    int randomNum1 = rand() % (57 - 48 + 1) + 48;
    int randomNum2 = rand() % (57 - 48 + 1) + 48;

    printf("Ihre Zahl: ");
    fflush(stdin);
    gets(num);

    first_digit = num[0];
    second_digit = num[1];

    printf("ASCII-Wert der Ziffer %c: %d\n", num[0], first_digit);
    printf("ASCII-Wert der Ziffer %c: %d\n", num[1], second_digit);

    sumOfDigit = first_digit + second_digit;

    printf("Die ASCII-Summe der beiden Ziffern lautet: %d + %d = %d\n", first_digit, second_digit, sumOfDigit);
    printf("Erste Zuffalszahl: %d\n", randomNum1);
    printf("zweite Zuffalszahl: %d\n", randomNum2);

    first_digit = (char)randomNum1;
    second_digit = (char)randomNum2;

    printf("Das Zeichen zum ASCII-Wert %d ist '%c'.\n", randomNum1, first_digit);
    printf("Das Zeichen zum ASCII-Wert %d ist '%c'.\n", randomNum2, second_digit);
    printf("Neue Zahl: %c%c", first_digit, second_digit);

    return 0;
}
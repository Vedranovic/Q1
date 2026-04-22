#include <stdio.h>

int main()
{
    int num = 0;
    int first_digit = 0;
    int second_digit = 0;
    int third_digit = 0;
    int result = 0;

    printf("Bitte eine 3-stellige Zahl eingeben: ");
    scanf("%d", &num);
    
    first_digit = num / 100;
    second_digit = (num / 10) % 10;
    third_digit = num % 10;
    result = first_digit + second_digit + third_digit;

    printf("Die Ziffernsumme lautet: %d", result);

    return 0;
}
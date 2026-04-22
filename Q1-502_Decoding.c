#include <stdio.h>

int main()
{
    int num = 0;
    int twoDigits1 = 0;
    int twoDigits2 = 0;
    int twoDigits3 = 0;
    
    printf("Verschluesselung eingeben: ");
    scanf("%d", &num);

    twoDigits1 = num / 10000;
    twoDigits2 = (num / 100) % 100;
    twoDigits3 = num % 100;

    printf("String: %c%c%c", (char)twoDigits1, (char)twoDigits2, (char)twoDigits3);

    return 0;
}
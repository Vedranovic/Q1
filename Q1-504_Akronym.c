#include <stdio.h>

int main()
{
    char word1[100] = {0};
    char word2[100] = {0};
    char word3[100] = {0};
    char word4[100] = {0};

    printf("1. Wort: ");
    gets(word1);
    printf("2. Wort: ");
    gets(word2);
    printf("3. Wort: ");
    gets(word3);
    printf("4. Wort: ");
    gets(word4);

    printf("Akronym: %c%c%c%c", word1[0], word2[0], word3[0], word4[0]);

    return 0;
}
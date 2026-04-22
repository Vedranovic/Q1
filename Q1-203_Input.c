#include <stdio.h>

int main()
{
    int n = 0;
    float x = 0.0f;
    double y = 0.0;
    char c = 'a';
    char str[20] = {0};

    printf("Enter your integer-Value: ");
    scanf("%d", &n);
    printf("Enter your float-Value: ");
    scanf("%f", &x);
    printf("Enter your double-Value: ");
    scanf("%lf", &y);
    printf("Enter your character-Value: ");
    fflush(stdin);
    scanf("%c", &c);
    printf("Enter your string-Value: ");
    fflush(stdin);
    gets(str);

    printf("---------------------------------------------------------\n");

    printf("n = %d\n", n);
    printf("x = %.1f\n", x);
    printf("y = %.2lf\n", y);
    printf("c = %c\n", c);
    printf("str = %s", str);
}
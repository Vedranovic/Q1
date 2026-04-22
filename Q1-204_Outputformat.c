#include <stdio.h>

int main()
{
    int n = 5;
    float x = 1.234567;
    double y = 1.234567;
    char c = 'A';
    char str[30] = "Hallo";

    printf("%8d\n", n);
    printf("%-8d\n", n);
    printf("%08d\n", n);
    printf("%+-8d\n", n);

    printf("%10.4f\n", x);
    printf("%-10.2f\n", x);
    printf("%010.3f\n", x);
    printf("%+010.3f\n", x);
    
    printf("%10.4lf\n", y);
    printf("%2.4lf\n", y);
    printf("%15.8lf\n", y);
    printf("%10.2lf\n", y);
    printf("%010.3lf\n", y);

    printf("%3c\n", c);
    printf("%-3c\n", c);

    printf("%10s\n", str);
    printf("%3s\n", str);
    printf("%-10s\n", str);

    return 0;
}
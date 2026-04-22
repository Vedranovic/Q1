#include <stdio.h>

int main()
{
    char firstName[20] = {0};
    char lastName[20] = {0};

    printf("Enter your first Name: ");
    gets(firstName);
    printf("Enter your last Name: ");
    gets(lastName);

    printf("Your full name is: %s %s", firstName, lastName);

    return 0;
}
#include <stdio.h>

int main()
{
  char letter1 = 'a';
  char letter2 = 'a';

  printf("First Letter: ");
  fflush(stdin);
  scanf("%c", &letter1);
  printf("Second Letter: ");
  fflush(stdin);
  scanf("%c", &letter2);

  letter1 -= 5;
  letter2 += 3;

  printf("New First Letter: %c\n", letter1);
  printf("New Second Letter: %c", letter2);

  return 0;
}
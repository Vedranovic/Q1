#include <stdio.h>

int main()
{
  char letter = 'a';

  printf("The letter is: ");
  fflush(stdin);
  scanf("%c", &letter);

  printf("The charcter is %c\n", letter);
  printf("The ASCII-Number of the Letter is %d", letter);

  return 0;
}
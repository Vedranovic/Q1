#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
  srand(time(NULL));

  char upNum = 'a';
  char lowNum1 = 'a';
  char lowNum2 = 'a';
  char lowNum3 = 'a';
  char lowNum4 = 'a';
  char lowNum5 = 'a';

  upNum = rand() % ('Z' - 'A' + 1) + 'A';
  lowNum1 = rand() % ('z' - 'a' + 1) + 'a';
  lowNum2 = rand() % ('z' - 'a' + 1) + 'a';
  lowNum3 = rand() % ('z' - 'a' + 1) + 'a';
  lowNum4 = rand() % ('z' - 'a' + 1) + 'a';
  lowNum5 = rand() % ('z' - 'a' + 1) + 'a';

  printf("String: %c%c%c%c%c%c", upNum, lowNum1, lowNum2, lowNum3, lowNum4, lowNum5);

  return 0;
}
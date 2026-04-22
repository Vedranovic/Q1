#include <stdio.h>

int main()
{
  int num1 = 0;
  int num2 = 0;
  int num3 = 0;
  int num4 = 0;
  int num5 = 0;

  printf("First num: ");
  scanf("%d", &num1);
  printf("Second num: ");
  scanf("%d", &num2);
  printf("Third num: ");
  scanf("%d", &num3);
  printf("Fourth num: ");
  scanf("%d", &num4);
  printf("Fifth num: ");
  scanf("%d", &num5);
  printf("The string: %c%c%c%c%c", num1, num2, num3, num4, num5);

  return 0;
}
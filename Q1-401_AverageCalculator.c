#include <stdio.h>

int main()
{
  float num1 = 0.0f;
  float num2 = 0.0f;
  float num3 = 0.0f;
  float num4 = 0.0f;
  float num5 = 0.0f;
  float sum = 0.0f;
  float average = 0.0f;

  printf("Eingabe:\n");
  printf("================\n");
  printf("Zahl 1: ");
  scanf("%f", &num1);
  printf("Zahl 2: ");
  scanf("%f", &num2);
  printf("Zahl 3: ");
  scanf("%f", &num3);
  printf("Zahl 4: ");
  scanf("%f", &num4);
  printf("Zahl 5: ");
  scanf("%f", &num5);
  printf("================\n");
  
  sum = num1 + num2 + num3 + num4 + num5;
  average = (num1 + num2 + num3 + num4 + num5) / 5;

  printf("Summe: %5.4f\n", sum);
  printf("Mittelwert: %5.4f", average);

  return 0;
}
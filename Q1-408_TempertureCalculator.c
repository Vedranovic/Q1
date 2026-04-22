#include <stdio.h>

int main()
{
  float celsius = 0.0f;
  float fahrenheit = 0.0f;

  printf("Temperatur in F eingeben: ");
  scanf("%f", &fahrenheit);

  celsius = (fahrenheit - 32) * 5 / 9.0;

  printf("%.0f Fahrenheit sind %.2f Grad Celsius\n", fahrenheit, celsius);
  printf("Temperatur in C eingeben: ");
  scanf("%f", &fahrenheit);

  fahrenheit = celsius * 1.8 + 32;

  printf("%.0f Celsius sind %.0f Grad Fahrenheit\n", celsius, fahrenheit);

  return 0;
}
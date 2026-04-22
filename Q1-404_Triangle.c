#include <stdio.h>
#include <math.h>

int main()
{
  float a = 0.0f;
  float b = 0.0f;
  float hypotenuse = 0.0f;
  float perimeter = 0.0f;
  float area = 0.0f;

  printf("Laenge der Seite a: ");
  scanf("%f", &a);
  printf("Laenge der Seite b: ");
  scanf("%f", &b);

  hypotenuse = sqrt(pow(a, 2) + pow(b, 2));
  perimeter = a + b + hypotenuse;
  area = a * b;

  printf("Die Laenge der Hypotenuse betraegt %.1f cm\n", hypotenuse);
  printf("Der Umfang des Dreiecks betraegt %.1f cm\n", perimeter);
  printf("Die Flaeche des Dreiecks betraegt %.1f cm2", area);

  return 0;
}
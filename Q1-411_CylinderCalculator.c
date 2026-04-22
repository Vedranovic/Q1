#include <stdio.h>
#include <math.h>

#define PI 3.141

int main()
{
  double radius = 0.0;
  double height = 0.0;
  double coat = 0.0;
  double surface = 0.0;
  double volume = 0.0;

  printf("Zylinderberechnung:\n");
  printf("--------------------------------\n");
  printf("Radius: ");
  scanf("%lf", &radius);
  printf("Hoehe: ");
  scanf("%lf", &height);
  printf("Berechnungsergebnisse:\n");

  coat = 2 * PI * radius * height;
  surface = 2 * PI * radius * height + 2 * PI * pow(radius, 2);
  volume = PI * radius * 2 * height;

  printf("Mantel: %.2lf cm2\n", coat);
  printf("Oberflaeche: %.2lf cm2\n", surface);
  printf("Volumen: %.2lf cm3\n", volume);
  printf("---------------------------------");
  
  return 0;
}
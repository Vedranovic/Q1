#include <stdio.h>
#include <math.h>

#define PI 3.141

int main()
{
  double radius = 0.0;
  double surface = 0.0;
  double volume = 0.0;
  double radius2 = 0.0;
  double surface2 = 0.0;
  double volume2 = 0.0;

  printf("Radius der ersten Kugel eingeben: ");
  scanf("%lf", &radius);

  surface = 4 * PI * pow(radius, 2);
  volume = 4 / 3.0 * PI * pow(radius, 3);

  printf("Oberflaeche: %3.2lf cm2\n", surface);
  printf("Volumen: %3.2lf cm3\n", volume);

  printf("Radius der zweiten Kugel eingeben: ");
  scanf("%lf", &radius2);
  
  surface2 = 4 * PI * pow(radius2, 2);
  volume2 = 4 / 3.0 * PI * pow(radius2, 3);

  printf("Oberflaeche: %3.2lf cm2\n", surface2);
  printf("Volumen: %3.2lf cm3\n", volume2);

  return 0;
}
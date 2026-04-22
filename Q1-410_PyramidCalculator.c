#include <stdio.h>
#include <math.h>

int main()
{
  double length = 0.0;
  double height = 0.0;
  double surface = 0.0;
  double volume = 0.0;

  printf("Seitenlaenge der Pyramide eingeben: ");
  scanf("%lf", &length);
  printf("Hoehe der Pyramide eingeben: ");
  scanf("%lf", &height);

  surface = pow(length, 2) + 2 * length * height;
  volume = 1 / 3.0 * length * length * height;

  printf("Oberflaeche der Pyramide: %.2lf cm2\n", surface);
  printf("Volumen der Pyramide: %.2lf cm3", volume);

  return 0;
}
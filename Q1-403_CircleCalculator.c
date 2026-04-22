#include <stdio.h>
#include <math.h>

#define PI 3.141

int main()
{
  float radius = 0.0f;
  float radius2 = 0.0f;
  float perimeter = 0.0f;
  float area = 0.0f;
  float area2 = 0.0f;

  printf("Bitte den Radius eingeben: ");
  scanf("%f", &radius);
  
  perimeter = 2 * PI * radius;
  area = PI * pow(radius, 2);

  printf("Umfang-Kreis: %.2f\n", perimeter);
  printf("Flaeche-Kreis: %.2f\n", area);

  printf("Bitte die Kreis Flaeche eingeben: ");
  scanf("%f", &area2);

  radius2 = sqrt(area2 / PI);
  
  printf("Radius: %.2f", radius2);

  return 0;
}
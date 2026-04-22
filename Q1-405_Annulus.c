#include <stdio.h>
#include <math.h>

#define PI 3.141

int main()
{
  float outRadius = 0.0f;
  float inRadius = 0.0f;
  float perimeter = 0.0f;
  float area = 0.0f;

  printf("Radius aeusserer Kreis: ");
  scanf("%f", &outRadius);
  printf("Radius innerer Kreis: ");
  scanf("%f", &inRadius);

  perimeter = (2 * inRadius * PI) + (2 * outRadius * PI);
  area = (pow(inRadius, 2.0) * PI) - (pow(outRadius, 2.0) * PI);

  printf("Kreisring-umfang: %.3f cm\n", perimeter);
  printf("Kreisring-Flaeche: %.3f cm2", area);

  return 0;
}
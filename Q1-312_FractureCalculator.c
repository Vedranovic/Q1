#include <stdio.h>

int main()
{
  int zaehler1 = 0;
  int nenner1 = 0;
  int zaehler2 = 0;
  int nenner2 = 0;
  int adZaehler = 0;
  int adNenner = 0;
  int mulZaehler = 0;
  int mulNenner = 0;

  printf("Zahl 1 - Zaehler: ");
  scanf("%d", &zaehler1);
  printf("Zahl 1 - Nenner: ");
  scanf("%d", &nenner1);
  printf("Zahl 2 - Zaehler: ");
  scanf("%d", &zaehler2);
  printf("Zahl 2 - Nenner: ");
  scanf("%d", &nenner2);

  adZaehler = zaehler1 * nenner1 + zaehler2 * nenner2;
  adNenner = nenner1 * nenner2;
  mulZaehler = zaehler1 * zaehler2;
  mulNenner = nenner1 * nenner2;

  printf("Addition: %d/%d + %d/%d = %d/%d\n", zaehler1, nenner1, zaehler2, nenner2, adZaehler, adNenner);
  printf("Multiplikation: %d/%d * %d/%d = %d/%d", zaehler1, nenner1, zaehler2, nenner2, mulZaehler, mulNenner);

  return 0;
}
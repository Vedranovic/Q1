#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
  srand(time(NULL));

  int lotto1 = 0;
  int lotto2 = 0;
  int lotto3 = 0;
  int lotto4 = 0;
  int lotto5 = 0;
  int lotto6 = 0;
  int average = 0;
  int lowbound = 1;
  int highbound = 45;

  lotto1 = rand() % (highbound - lowbound + 1) + lowbound;
  lotto2 = rand() % (highbound - lowbound + 1) + lowbound;
  lotto3 = rand() % (highbound - lowbound + 1) + lowbound;
  lotto4 = rand() % (highbound - lowbound + 1) + lowbound;
  lotto5 = rand() % (highbound - lowbound + 1) + lowbound;
  lotto6 = rand() % (highbound - lowbound + 1) + lowbound;

  average = (lotto1 + lotto2 + lotto3 + lotto4 + lotto5 + lotto6) / 6;

  printf("Folgende Lottozahlen wurden gezogen: %d, %d, %d, %d, %d, %d\n", lotto1, lotto2, lotto3, lotto4, lotto5, lotto6);
  printf("Zusatzszahl: %d", average);

  return 0;
}
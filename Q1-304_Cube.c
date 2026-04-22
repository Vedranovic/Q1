#include <stdio.h>

int main()
{
    int s = 0;
    int surface = 0;
    int volume = 0;

    printf("Seitenlaenge des Wuefels eingeben: ");
    scanf("%d", &s);

    surface = 6 * s * s;
    volume = s * s * s;

    printf("Oberflaeche: %dcm2\n", surface);
    printf("Volumen: %dcm3", volume);

    return 0;
}
/*
Omogućiti korisniku unos 20 elemenata u polje realnih brojeva. Dodatno, omogućiti korisniku unos
dva realna broja (ponavljati unos sve dok brojevi nisu različiti). Ispisati na ekran one elemente polja
čija je vrijednost veća od manjeg te manja od većeg od unesenih dva broja. Koristiti pokazivačku
notaciju za pristup elementima polja.
*/

#include <stdio.h>

int main(void)
{
    double polje[20];
    double a, b;

    for (int i = 0; i < 20; i++) {
        printf("Unesi %d. element: ", i + 1);
        if (scanf("%lf", polje + i) != 1) {
            return 1;
        }
    }

    do {
        printf("Unesi dva razlicita realna broja: ");
        if (scanf("%lf %lf", &a, &b) != 2) {
            return 1;
        }
    } while (a == b);

    double manji = (a < b) ? a : b;
    double veci  = (a > b) ? a : b;

    printf("Elementi izmedju %g i %g:\n", manji, veci);

    for (int i = 0; i < 20; i++) {
        double element = *(polje + i);

        if (element > manji && element < veci) {
            printf("%g ", element);
        }
    }
    printf("\n");

    return 0;
}

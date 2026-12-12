/*
Omogućiti korisniku unos 5 < n <= 20 elemenata u polje realnih brojeva. Zamijeniti mjesta
elementima prve polovice polja s drugom polovicom i to na način da se zamjena napravi prvog i
zadnjeg elementa, zatim drugo i predzadnje i tako do polovice polja koristeći pokazivačku notaciju.
Ispisati izmijenjeno polje u glavnom dijelu programa.
*/

#include <stdio.h>

void zamijeni(double *polje, int n)
{
    for (int i = 0; i < n / 2; i++) {
        double temp = *(polje + i);
        *(polje + i) = *(polje + n - 1 - i);
        *(polje + n - 1 - i) = temp;
    }
}

int main(void)
{
    int n;
    double polje[20];

    do {
        printf("Unesi broj elemenata (6-20): ");
        if (scanf("%d", &n) != 1) {
            return 1;
        }
    } while (n <= 5 || n > 20);

    for (int i = 0; i < n; i++) {
        printf("polje[%d] = ", i);
        if (scanf("%lf", polje + i) != 1) {
            return 1;
        }
    }

    zamijeni(polje, n);

    printf("Izmijenjeno polje:\n");

    for (int i = 0; i < n; i++) {
        printf("%g ", *(polje + i));
    }

    return 0;
}
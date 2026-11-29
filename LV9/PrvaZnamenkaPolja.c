#include <stdio.h>

int prvaZnamenka(int broj)
{
    while (broj >= 10 || broj <= -10) {
        broj /= 10;
    }

    return (broj < 0) ? -broj : broj;
}

int main(void)
{
    int polje[10];
    int zbroj = 0;

    for (int i = 0; i < 10; i++) {
        printf("Unesite %d. broj: ", i + 1);

        if (scanf("%d", &polje[i]) != 1) {
            return 1;
        }
    }

    for (int i = 0; i < 10; i++) {
        zbroj += prvaZnamenka(polje[i]);
    }

    double srednja = zbroj / 10.0;
    printf("Srednja vrijednost prvih znamenki: %.2f\n", srednja);

    return 0;
}
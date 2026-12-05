/*
Omogućiti korisniku unos dimenzije matrice (2-D polja) realnih brojeva m × n, gdje je 3 ≤ m < 13 i
2 ≤ n < 15 te potom popunjavanje matrice. Izračunati i na ekran ispisati aritmetičku sredinu svakog
stupca matrice pojedinačno.
*/

#include <stdio.h>

int main(void)
{
    int m, n;
    double A[12][14];

    do {
        printf("Unesi broj redaka (3-12) i broj stupaca (2-14): ");
        if (scanf("%d %d", &m, &n) != 2) {
            return 1;
        }
    } while (m < 3 || m >= 13 || n < 2 || n >= 15);

    // Unos matrice redak po redak
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            if (scanf("%lf", &A[i][j]) != 1) {
                return 1;
            }
        }
    }

    // Racunanje sredine stupac po stupac
    for (int j = 0; j < n; j++) {
        double zbroj = 0.0;

        for (int i = 0; i < m; i++) {
            zbroj += A[i][j];
        }

        printf("Aritmeticka sredina %d. stupca = %.2f\n", j + 1, zbroj / m);
    }

    return 0;
}
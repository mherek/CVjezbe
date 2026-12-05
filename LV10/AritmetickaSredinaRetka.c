#include <stdio.h>

int main(void)
{
    int m, n;
    double A[11][10];

    do {
        printf("Unesi broj redaka (2-11) i broj stupaca (5-10): ");
        if (scanf("%d %d", &m, &n) != 2) {
            return 1;
        }
    } while (m < 2 || m >= 12 || n <= 4 || n > 10);

    // Unos matrice
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            if (scanf("%lf", &A[i][j]) != 1) {
                return 1;
            }
        }
    }

    // Aritmeticka sredina svakog retka
    for (int i = 0; i < m; i++) {
        double zbroj = 0.0;

        for (int j = 0; j < n; j++) {
            zbroj += A[i][j];
        }

        printf("Aritmeticka sredina %d. retka = %.2f\n", i + 1, zbroj / n);
    }

    return 0;
}
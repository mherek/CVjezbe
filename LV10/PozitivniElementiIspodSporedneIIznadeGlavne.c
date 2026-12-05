/*
Omogućiti korisniku unos dimenzije kvadratne matrice (2-D polja) realnih brojeva m × m, gdje je 3
< m < 13 te potom popunjavanje matrice. Ispisati sve elemente ispod sporedne i iznad glavne
dijagonale čija je vrijednost veća od 0.
*/

#include <stdio.h>

int main(void)
{
    int m;
    double A[12][12];

    do {
        printf("Unesi dimenziju matrice (4-12): ");
        if (scanf("%d", &m) != 1) {
            return 1;
        }
    } while (m < 4 || m > 12);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i, j);
            if (scanf("%lf", &A[i][j]) != 1) {
                return 1;
            }
        }
    }

    printf("\nPozitivni elementi ispod sporedne i iznad glavne dijagonale:\n");

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (i + j > m - 1 && j > i && A[i][j] > 0) {
                printf("A[%d][%d] = %g\n", i, j, A[i][j]);
            }
        }
    }

    return 0;
}
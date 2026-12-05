/*
Omogućiti korisniku unos dimenzije kvadratne matrice (2-D polja) realnih brojeva m × m, gdje je 3
≤ m < 9. Potom omogućiti mu popunjavanje te matrice. Također omogućiti korisniku unos realnog
broj 0 < x ≤ 1. Pomnožiti elemente sporedne dijagonale matrice s x te potom prepisati elemente
glavne dijagonale s njima. Ispisati matricu na ekran
*/

#include <stdio.h>

int main(void)
{
    int m;
    double A[8][8];
    double x;

    do {
        printf("Unesi dimenziju matrice (3-8): ");
        if (scanf("%d", &m) != 1) {
            return 1;
        }
    } while (m < 3 || m >= 9);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i, j);
            if (scanf("%lf", &A[i][j]) != 1) {
                return 1;
            }
        }
    }

    do {
        printf("Unesi x (0 < x <= 1): ");
        if (scanf("%lf", &x) != 1) {
            return 1;
        }
    } while (!(x > 0 && x <= 1));

    for (int i = 0; i < m; i++) {
        A[i][m - 1 - i] *= x;
        A[i][i] = A[i][m - 1 - i];
    }

    printf("\nMatrica nakon promjene:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            printf("%8.2f", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}
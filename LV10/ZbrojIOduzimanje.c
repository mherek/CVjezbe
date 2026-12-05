/*
Omogućiti korisniku unos dimenzija dvije matrice realnih brojeva m x n (1 < m ≤ 5 i 2 < n ≤ 10) kao
i njihovo popunjavanje te izračunati i na ekran ispisati zbroj i razliku tih matrica [(A ± B)i,j = (A)i,j
±(B)i,j].
*/

#include <stdio.h>

int main(void)
{
    int m, n;
    double A[5][10], B[5][10];

    do {
        printf("Unesi broj redaka (2-5) i broj stupaca (3-10): ");
        if (scanf("%d %d", &m, &n) != 2) {
            return 1;
        }
    } while (m < 2 || m > 5 || n < 3 || n > 10);

    printf("Unesi elemente matrice A:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            if (scanf("%lf", &A[i][j]) != 1) {
                return 1;
            }
        }
    }

    printf("Unesi elemente matrice B:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("B[%d][%d] = ", i, j);
            if (scanf("%lf", &B[i][j]) != 1) {
                return 1;
            }
        }
    }

    printf("\nZbroj matrica (A + B):\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%8.2f ", A[i][j] + B[i][j]);
        }
        printf("\n");
    }

    printf("\nRazlika matrica (A - B):\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%8.2f ", A[i][j] - B[i][j]);
        }
        printf("\n");
    }

    return 0;
}
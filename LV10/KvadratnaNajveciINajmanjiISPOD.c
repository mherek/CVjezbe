/*
Omogućiti korisniku unos dimenzije kvadratne matrice (2-D polja) realnih brojeva m × m, gdje je 3
< m < 16 te potom popunjavanje matrice. Pronaći i na ekran ispisati element matrice iznad
sporedne dijagonale s najmanjom vrijednosti te element ispod glavne dijagonale s najvećom
vrijednosti
*/

#include <stdio.h>

int main(void)
{
    int m;
    double A[15][15];

    do {
        printf("Unesi dimenziju matrice (4-15): ");
        if (scanf("%d", &m) != 1) {
            return 1;
        }
    } while (m <= 3 || m >= 16);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i, j);
            if (scanf("%lf", &A[i][j]) != 1) {
                return 1;
            }
        }
    }

    double najmanji = A[0][0];
    double najveci = A[1][0];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (i + j < m - 1 && A[i][j] < najmanji) {
                najmanji = A[i][j];
            }

            if (i > j && A[i][j] > najveci) {
                najveci = A[i][j];
            }
        }
    }

    printf("Najmanji element iznad sporedne dijagonale: %g\n", najmanji);
    printf("Najveci element ispod glavne dijagonale: %g\n", najveci);

    return 0;
}
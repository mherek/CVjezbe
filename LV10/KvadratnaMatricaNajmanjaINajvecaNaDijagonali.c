/*
 Omogućiti korisniku unos dimenzija kvadratne matrice m x m (2 ≤ m ≤ 10) i njeno popunjavanje.
Odrediti i na ekran ispisati najmanju vrijednost na glavnoj te najveću vrijednost na sporednoj
dijagonal
*/

#include <stdio.h>

int main(void)
{
    int A[10][10];
    int m;

    do {
        printf("Unesi dimenziju matrice (2-10): ");
        if (scanf("%d", &m) != 1) {
            return 1;
        }
    } while (m < 2 || m > 10);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i, j);
            if (scanf("%d", &A[i][j]) != 1) {
                return 1;
            }
        }
    }

    int najmanji = A[0][0];
    int najveci = A[0][m - 1];

    for (int i = 1; i < m; i++) {
        if (A[i][i] < najmanji) {
            najmanji = A[i][i];
        }
        if (A[i][m - 1 - i] > najveci) {
            najveci = A[i][m - 1 - i];
        }
    }

    printf("Najmanja vrijednost na glavnoj dijagonali: %d\n", najmanji);
    printf("Najveca vrijednost na sporednoj dijagonali: %d\n", najveci);

    return 0;
}
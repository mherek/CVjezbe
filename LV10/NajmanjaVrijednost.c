/* Omogućiti korisniku unos dimenzija matrice realnih brojeva m x n (1 < m < 11 i 5 < n < 9) i njeno
popunjavanje. Pronaći i na ekran ispisati element matrice s najmanjom vrijednosti. */

#include <stdio.h>

int main(void){
    int m, n;
    double matrica[10][8];

    do{
         printf("Unesi broj redaka (2-10) i stupaca (6-8): ");

         if(scanf("%d %d", &m , &n) != 2){
            return 1;
         }
    }while(m < 2 || m > 10 || n < 6 || n > 8);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
           printf("matrica[%d], [%d]", i , j);
            if (scanf("%lf", &matrica[i][j]) != 1) {
                return 1;
            }

  }
}

    double najmanji =  matrica [0][0];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrica[i][j] < najmanji) {
                najmanji = matrica[i][j];
            }
        }
    }

    printf("Najmanji element matrice je %g.\n", najmanji);
    return 0;
}


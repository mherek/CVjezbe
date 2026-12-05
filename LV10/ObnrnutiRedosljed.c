/*
Omogućiti korisniku unos elemenata matrice (2-D polja) A dimenzije 3 × 4. Potom izračunati i na
ekran ispisati novu matricu B u kojoj će vrijednosti svakog retka biti zapisane obrnutim
redoslijedom u odnosu na A (prvi element u retku će postati zadnji i tako redom).
*/

#include <stdio.h>

int main(void)
{
    int A[3][4];
    int B[3][4];

    //Unos matrice A
    for(int i = 0; i < 3 ; i++){
        for(int j = 0; j < 4; j++){
            printf("A[%d][%d] = ", i, j);
            if(scanf("%d", &A[i][j]) != 1){
                return 1;
            }
        }
    }

    //Kopiranje svakog retka obrnutim redosljedom
     for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++){
            B[i][j] = A[i][3-j];
        }
    }   
    //Ispis Matrice B
    printf("\nMatrica B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%5d", B[i][j]);
            }
            printf("\n");
 }

    return 0;

}
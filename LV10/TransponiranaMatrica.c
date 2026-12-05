/*
Omogućiti korisniku unos elemenata matrice A dimenzija 2 x 4. Potom, na ekran ispisati
transponiranu matricu, matrice A [(𝐴𝑇)𝑖,𝑗 = (𝐴)𝑗,𝑖].
*/

#include<stdio.h>

int main(void){

    int A[2][4];

    printf("Unesi 8 cijelih brojeva redak po redak:\n");

    for(int i = 0; i < 2; i++){
        for(int j= 0; j < 4 ; j++){
            if(scanf("%d", &A[i][j]) != 1){
                return 1;
            }
        }
    }

    printf("Transponirana matrica:\n");

    for(int j = 0; j < 4; j++){
        for(int i = 0; i < 2; i++){
            printf("%d ", A[i][j]);
        }
        printf("\n");

    }

    return 0;
}
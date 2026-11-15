/*
Omogućiti korisniku popunjavanje cjelobrojnog polja od 20 elemenata. Osigurati da svaka unesena
vrijednost bude u [0, 9], ukoliko nije, tražiti ponovni unos. Prebrojati i ispisati koliko se puta
ponovila pojedina vrijednost i za svaku ispisati broj ponavljanja
*/

#include <stdio.h>

int main(void){

    int polje[20];
    int brojac[10] = {0};

    for(int i = 0; i < 20; i++){
        do{
            printf("Unesite %d. element (0-9): ", i + 1);
            scanf("%d", &polje[i]);
        }while(polje[i] < 0 || polje[i] > 9);

        brojac[polje[i]]++;
    }

    printf("\nBroj ponavljanja:\n");

    for(int i = 0; i < 10; i++){
        printf("Broj %d ponovio se %d puta.\n", i, brojac[i]);
    }

    return 0;
}
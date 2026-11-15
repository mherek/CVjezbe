/*
Omogućiti korisniku unos n (2 < n < 13) vrijednosti elemenata u polje realnih brojeva. Pronaći
najmanju i najveću vrijednost u polju i zamijeniti njihova mjesta u polju. Potom na ekran ispisati
izmijenjeno polje.
*/

#include <stdio.h>

int main(void){

    int n;
    double polje[13];

    do {
        printf("Unesite broj elemenata polja (2 < n < 13): ");
        scanf("%d", &n);
    } while(n <= 2 || n >= 13);

    printf("Unesite %d realnih brojeva:\n", n);

    for(int i = 0; i < n; i++){
        printf("Element [%d]: ", i + 1);
        scanf("%lf", &polje[i]);
    }

    int minIndex = 0;
    int maxIndex = 0;

    for(int i = 1; i < n; i++){
        if(polje[i] < polje[minIndex]){
            minIndex = i;
        }

        if(polje[i] > polje[maxIndex]){
            maxIndex = i;
        }
    }

    double temp = polje[minIndex];

    polje[minIndex] = polje[maxIndex];
    polje[maxIndex] = temp;

    printf("\nIzmijenjeno polje:\n");

    for(int i = 0; i < n; i++){
        printf("%.2f ", polje[i]);
    }

    return 0;
}
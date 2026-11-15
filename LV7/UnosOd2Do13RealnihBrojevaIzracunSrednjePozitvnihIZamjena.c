/*
Omogućiti korisniku unos n (2 < n ≤ 13) vrijednosti elemenata u polje realnih brojeva. Izračunati
aritmetičku sredinu svih pozitivnih elemenata polja. Pronaći elemente manje od aritmetičke
sredine i zamijeniti ih s izračunatom aritmetičkom sredinom. Potom na ekran ispisati izmijenjeno
polje.
*/



#include <stdio.h>

int main(void) {
    int n, brojac = 0;
    double suma = 0.0, polje[13], srednja;

    do {
        printf("Unesite broj elemenata polja (2 < n <= 13): ");
        scanf("%d", &n);
    } while(n <= 2 || n > 13);

    printf("Unesite %d realnih brojeva:\n", n);

    for(int i = 0; i < n; i++) {
        printf("Element [%d]: ", i);
        scanf("%lf", &polje[i]);

        if(polje[i] > 0) {
            suma += polje[i];
            brojac++;
        }
    }

    if(brojac == 0) {
        printf("Nema pozitivnih elemenata.\n");
        return 0;
    }

    srednja = suma / brojac;

    for(int i = 0; i < n; i++) {
        if(polje[i] < srednja) {
            polje[i] = srednja;
        }
    }

    printf("\nIzmijenjeno polje:\n");

    for(int i = 0; i < n; i++) {
        printf("%.2f ", polje[i]);
    }

    return 0;
}

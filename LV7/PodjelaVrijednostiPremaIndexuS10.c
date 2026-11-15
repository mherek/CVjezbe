/*
Omogućiti korisniku unos q (5 < q ≤ 12) vrijednosti elemenata u polje realnih brojeva. Podijeliti
vrijednosti svakog elementa polja koji ima parni indeks s vrijednosti 10, a koji ima neparni indeks s
vrijednosti -10. Potom na ekran ispisati izmijenjeno polje.
*/

#include <stdio.h>

int main(void){

    int q;
    double polje[12];

    do {
        printf("Unesite broj elemenata polja (5 < q <= 12): ");
        scanf("%d", &q);
    } while(q <= 5 || q > 12);

    for(int i=0; i < q; i++){
        printf("Element [%d]: ", i + 1);
        scanf("%lf", &polje[i]);
        
        if(i % 2 == 0){
            polje[i] /= 10;
        }else{
            polje[i] /= -10;
        }
    }
    printf("\nIzmijenjeno polje:\n");

    for(int i = 0; i < q; i++) {
        printf("%.2lf ", polje[i]);
    }

    return 0;


}
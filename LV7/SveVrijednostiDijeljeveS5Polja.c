/*
Omogućiti korisniku unos vrijednosti elemenata u polje od 10 cijelih brojeva. Potom ispisati na
ekran sve indekse kod kojih je vrijednost elemenata djeljiva s 5.
*/

#include<stdio.h>
int main(void){

    int a;
    int polje[10];

    for(a = 0; a < 10; a++){
        printf("Unesite %d. element", a);
        scanf("%d", &polje[a]);
    }
    for(a = 0; a < 10; a++){
        if(polje[a]%5 == 0){
            printf("Indeks %d", a);
        }
    }
    return 0;
}
/*
Omogućiti korisniku unos vrijednosti elemenata u polje od 12 cijelih brojeva. Potom zamijeniti sve
pozitivne vrijednosti s aritmetičkom sredinom apsolutnih vrijednosti svih brojeva tog polja. Ispisati
izmijenjeno polje na ekran.
*/

#include<stdio.h>
int main(void){

    int polje[12], suma = 0;
    float srednja;

    for(int i = 0; i < 12; i++){
        printf("Unesite %d. clan polja ", i + 1);
        scanf("%d", &polje[i]);

        if(polje[i] < 0){
            suma -= polje[i];
        }else{
            suma += polje[i];
        }
    }
    srednja = (float)suma / 12;

    for(int i = 0; i < 12; i++){
        if(polje[i] > 0){
            polje[i] = srednja;
        }
    }
    printf("\nIzmijenjeno polje:\n");

    for(int i = 0; i < 12; i++){
        printf("%d ", polje[i]);
    }

    return 0;

}
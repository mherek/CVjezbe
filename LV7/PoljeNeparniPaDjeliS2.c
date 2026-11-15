/*
Omogućiti korisniku unos q (4 < q ≤ 12) vrijednosti elemenata u polje realnih brojeva. Podijeliti
vrijednost svakog elementa polja koji ima neparni indeks s vrijednosti 2 te nakon toga na ekran
ispisati polje.
*/

#include<stdio.h>
int main(void){

    int q; 
    double polje[12];

    do{
        printf("Unesite broj elemenata polja (4 < q <= 12): ");
        scanf("%d", &q);
    } while(q <= 4 || q  > 12);
    
    for(int i = 0; i < q; i++){
        printf("Unesite %d element polja :  ", i+1);
        scanf("%lf", &polje[i]);
        if(i % 2 != 0){
        polje[i] /= 2;
        }

    }

    printf("\nNovi elementi polja : \n ");
    for(int i=0; i < q; i++){
    printf("%.2f  ", polje[i]);

    }
    return 0;



}
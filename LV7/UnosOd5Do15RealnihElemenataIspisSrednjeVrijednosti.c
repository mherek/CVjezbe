/*
 Omogućiti korisniku unos n (5 ≤ n ≤ 15) vrijednosti elemenata u polje realnih brojeva. Potom
odrediti i na ekran ispisati koliko je vrijednosti veće od srednje vrijednosti svih elemenata. 
*/

#include<stdio.h>
int main(void){
    int n, brojac = 0;
    double polje[15];
    double suma = 0.0, prosjek;

    do{
        printf("Unesite broj elemenata polja (5 <= n <= 15): ");
        scanf("%d", &n);
    }while(n < 5 || n > 15);

    printf("Unesite %d realnih brojeva:\n", n);
    for(int i=0; i < n; i++){
        printf("Element [%d]: ", i);
        scanf("%lf", &polje[i]);
        suma += polje[i];
    }

    prosjek = suma / n;

    for(int i=0; i < n; i++){

        if(polje[i] > prosjek){
            brojac++;
        }
    }

    printf("\nSrednja vrijednost elemenata: %.2lf\n", prosjek);
    printf("Broj elemenata vecih od srednje vrijednosti: %d\n", brojac);

    return 0;
    
    


}
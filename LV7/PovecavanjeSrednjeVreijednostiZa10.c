/*
Omogućiti korisniku unos n (4 ≤ n < 21) vrijednosti elemenata u polje realnih brojeva. Povećati
vrijednost svakog elemenata većeg od srednje vrijednosti za 10%, a ostalim smanjiti vrijednost za
10%
*/

#include<stdio.h>
int main(void){

    int n;
    double polje[21], srednja, suma = 0.0;
    do{
        printf("Unesite broj elemenata polja (4 <= n <= 21): ");
        scanf("%d", &n);
    }while(n < 4 || n >= 21);

    printf("Unesite %d realnih brojeva:\n", n);
    

    for(int i=0; i < n; i++){
        printf("Element [%d]: ", i);
        scanf("%lf", &polje[i]);
        suma += polje[i];

    }

    srednja = suma / n; 

    for(int i=0; i < n; i++ ){
        if(polje[i] > srednja){
            polje[i] *= 1.10;
        }else{
            polje[i] *= 0.90;
        }
    }
printf("\nNovi elementi polja : \n ");
for(int i=0; i < n; i++){
    printf("%.2f , ", polje[i]);
}

return 0;

}
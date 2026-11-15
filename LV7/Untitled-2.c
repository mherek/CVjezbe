/*
 Omogućiti korisniku unos n (5 ≤ n ≤ 15) vrijednosti elemenata u polje realnih brojeva. Potom
odrediti i na ekran ispisati koliko je vrijednosti veće od srednje vrijednosti svih elemenata. 
*/

#include<stdio.h>
int main(void){
    
    int n, i;
    int element;
    float polje[15], srednja;
    printf("Unesite koliko elemenata zelite : ");
    scanf("%d", &element);
        if(element >= 5 || element <= 15){
    
            for(i = 0; i < element; i++){
            printf("Unesite %d. element", n);
            scanf("%f", &polje[n]);

    }
        }else{
    printf("\nBroj elemenata mora biti izmedu 5 i 15 ");
}

return 0;


}
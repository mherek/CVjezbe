/*
Omogućiti korisniku unos n (6 ≤ n < 25) vrijednosti elemenata u polje cijelih brojeva. Zamijeniti
mjesta prvoj polovici polja s drugom polovicom polja. Npr. zamijeniti mjesta prvom elementu polja
sa zadnjim elementom, drugom elementu polja s predzadnjim elementom i tako skroz do polovice
polja.
*/

#include <stdio.h>

int main(void){
    int n;
    int polje[25];

    do {
        printf("Unesite broj elemenata polja (6 <= n < 25): ");
        scanf("%d", &n);
    } while(n < 6 || n >= 25);

    for(int i=0; i < n; i++){
        printf("Unesite [%d] element polja", i + 1);
        scanf("%d", &polje[i]);
    }
    
int temp;
for(int i = 0; i < n / 2; i++){
    temp = polje[i];
    polje[i] = polje[n - 1 - i];
    polje[n - 1 - i] = temp;
}
 printf("\nIzmijenjeno polje:\n");

    for(int i = 0; i < n; i++) {
        printf("%d ", polje[i]);
    }

    return 0;

}
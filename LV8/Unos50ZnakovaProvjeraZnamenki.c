/*
 Tražiti od korisnika unos jednog stringa od maksimalno 50 znakova. Provjeriti i na ekran ispisati
koliko se puta pojavljuje neka znamenka te na kojim mjestima.
*/
#include<stdio.h>
int main(void){

    char string[51];
    int brojac[10] = {0};

    
    printf("Unesite recenicu ");
    if(fgets(string, sizeof string, stdin) == NULL){
        return 0;
    }

    for(int i = 0; string[i] != '\0'; i++){
        if(string[i] >= '0' && string[i] <= '9' ){
            int znamenka = string[i] - '0' ;
            brojac[znamenka]++;
            printf("Znamenka %d je na indeksu %d ", znamenka, i);
        }
    }

    printf("\nBroj ponavljanja\n");
    for(int i = 0; i < 10 ; i++){
    if (brojac[i] > 0) {
        printf("Znamenka %d pojavljuje se %d puta.\n", i, brojac[i]);
        }   
    }

    return 0;
}
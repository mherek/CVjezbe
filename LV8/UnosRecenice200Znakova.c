/*
Tražiti od korisnika unos jedne rečenice od maksimalno 200 znakova. Odrediti i na ekran ispisati
broj riječi u rečenici.
*/


#include<stdio.h>
int main(void){

    char recenica[201];

    printf("Unesite recenicu ");
    if(fgets(recenica, sizeof recenica, stdin) == NULL){
        return 0;
    }

    for(int i = 0; recenica[i] != '\0'; i++){
        printf("%c", recenica[i]);
    }

    return 0;
}
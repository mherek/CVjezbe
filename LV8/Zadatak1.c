/*
Napisati program u C jeziku koji omogućava korisniku unos jednog stringa od maksimalno 110 znakova .
 Potom zamijeniti svako malo slovo ekvivalentnim velikim slovom i obrnuto te nakon poruke REZULTATI:\n ispisati na ekran izmijenjeni string. 
Testiranje obaviti unutar main() funkcije. Nije dozvoljeno koristiti funkcije standardne biblioteke za ostvarivanje zamjene slova (toupper, tolower)
*/

#include<stdio.h>
int main(void){

    char tekst[111];
    if(fgets(tekst, sizeof tekst, stdin) == NULL){
        return 0;
    }

    for(int i = 0; tekst[i] != '\0'; i++){
        if(tekst[i] >= 'a' && tekst[i] <= 'z'){
            tekst[i] = 'A' + (tekst[i] - 'a');
        }else if(tekst[i] >= 'A' && tekst[i] <= 'Z'){
            tekst[i] = 'a' + (tekst[i] - 'A');
        }
    }
    printf("REZULTATI:\n%s", tekst);
    return 0;
}
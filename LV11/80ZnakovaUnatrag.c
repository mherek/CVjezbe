/*
Omogućiti korisniku unos stringa od 80 znakova, zatim ispisati string u obrnutom redoslijedu
koristeći pokazivačku notaciju.
*/

#include <stdio.h>
int main(void){
    char niz[81];
    char *p;

    printf("Unesite string : ");
    fgets(niz, 81, stdin);

    p = niz;

    while(*p != '\0'){
        p++;
    }

    p--;

    printf("String unatrag : ");

    while(p>= niz){
        printf("%c", *p);
        p--;
    }
    return 0;
}
/*
Omogućiti korisniku unos jednog stringa od maksimalno 11 znakova. String je potrebno popuniti
isključivo znakovima koji predstavljaju znamenke i prilikom unosa stringa nije ga uvijek potrebno u
potpunosti popuniti. Iz stringa kreirati cijeli broj. Npr. iz stringa "357159" treba kreirati cijeli broj
357159. Ispisati kreirani cijeli broj u glavnom dijelu programa.
*/


#include <stdio.h>

long long kreirajBroj(char *string)
{
    long long broj = 0;

    for (int i = 0; *(string + i) != '\0'; i++) {
        broj = broj * 10 + (*(string + i) - '0');
    }

    return broj;
}

int main(void)
{
    char string[12];

    printf("Unesi string od maksimalno 11 znamenki: ");
    if (scanf("%11[0-9]", string) != 1) {
        return 1;
    }

    long long broj = kreirajBroj(string);

    printf("Kreirani broj je: %lld\n", broj);

    return 0;
}
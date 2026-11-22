/*
Omogućiti korisniku unos dva stringa od maksimalno 100 znakova. Ispisati na ekran onaj koji sadrži
više samoglasnika. 
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char string1[102];
    char string2[102];
    int razlika = 0;

    printf("Unesite recenicu #1: ");
    if (fgets(string1, sizeof string1, stdin) == NULL) {
        return 0;
    }

    printf("Unesite recenicu #2: ");
    if (fgets(string2, sizeof string2, stdin) == NULL) {
        return 0;
    }

    for (int i = 0; string1[i] != '\0'; i++) {
        if (strchr("AEIOUaeiou", string1[i]) != NULL) {
            razlika++;
        }
    }

    for (int i = 0; string2[i] != '\0'; i++) {
        if (strchr("AEIOUaeiou", string2[i]) != NULL) {
            razlika--;
        }
    }

    if (razlika > 0) {
        printf("%s", string1);
    } else if (razlika < 0) {
        printf("%s", string2);
    } else {
        printf("Obje recenice imaju jednak broj samoglasnika.\n");
    }

    return 0;
}
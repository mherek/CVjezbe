/*
Omogućiti korisniku unos m (4 < m < 21) elemenata u polje cijelih brojeva. Odrediti i na ekran
ispisati element s najvećom i element s najmanjom vrijednosti. Koristiti pokazivačku notaciju za
pristup elementima polja.
*/ 


#include <stdio.h>

int main(void)
{
    int m;
    int polje[20];

    do {
        printf("Unesi broj elemenata (5-20): ");
        if (scanf("%d", &m) != 1) {
            return 1;
        }
    } while (m < 5 || m > 20);

    for (int i = 0; i < m; i++) {
        printf("Unesi %d. element: ", i + 1);
        if (scanf("%d", polje + i) != 1) {
            return 1;
        }
    }

    int najveci = *polje;
    int najmanji = *polje;

    for (int i = 1; i < m; i++) {
        int element = *(polje + i);

        if (element > najveci) {
            najveci = element;
        }
        if (element < najmanji) {
            najmanji = element;
        }
    }

    printf("Najveci element: %d\n", najveci);
    printf("Najmanji element: %d\n", najmanji);

    return 0;
}
/*
Omogućiti korisniku unos 3 ≤ m < 17 elemenata u polje cijelih brojeva. Odrediti i na ekran ispisati
sve parne elemente djeljive s tri. Koristiti pokazivačku notaciju za pristup elementima polja.

*/ 


#include <stdio.h>

int main(void)
{
    int m;
    int polje[16];

    do {
        printf("Unesi broj elemenata (3-16): ");
        if (scanf("%d", &m) != 1) {
            return 1;
        }
    } while (m < 3 || m >= 17);

    for (int i = 0; i < m; i++) {
        printf("Unesi %d. element: ", i + 1);
        if (scanf("%d", polje + i) != 1) {
            return 1;
        }
    }

    printf("Parni elementi djeljivi s tri:\n");
    for (int i = 0; i < m; i++) {
        int element = *(polje + i);

        if (element % 2 == 0 && element % 3 == 0){
            printf("%d\n", element);
        }
    return 0;
}
}

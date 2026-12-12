/*
Omogućiti korisniku unos 10 znakova koji moraju biti velika slova (ponoviti unos dok god se ne
unese veliko slovo) te popuniti polje koje predstavlja string maksimalne duljine 11 znakova. Kreirati
novi string koji treba popuniti malim slovima tako da se iz prvog stringa sva velika slova pretvore u
mala slova. Ispisati prvi i drugi string. Koristiti isključivo pokazivačku notaciju. 
*/

#include <stdio.h>

int main(void)
{
    char string1[11];
    char string2[11];

    for (int i = 0; i < 10; i++) {
        do {
            printf("Unesi %d. veliko slovo: ", i + 1);
            if (scanf(" %c", string1 + i) != 1) {
                return 1;
            }
        } while (*(string1 + i) < 'A' || *(string1 + i) > 'Z');
    }

    *(string1 + 10) = '\0';

    for (int i = 0; i < 10; i++) {
        *(string2 + i) = *(string1 + i) + ('a' - 'A');
    }

    *(string2 + 10) = '\0';

    printf("Prvi string: %s\n", string1);
    printf("Drugi string: %s\n", string2);

    return 0;
}
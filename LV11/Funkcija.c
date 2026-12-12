/*
U funkciji main() deklarirati polje od 10 elemenata i omogućiti korisniku njegovo popunjavanje.
Potrebno je iskoristiti popunjeno polje u napisanom izraz u nastavku teksta te ispisati na ekran
povratnu vrijednost. Koristiti isključivo pokazivačku notaciju. Izraz slijedi:
*/
#include <stdio.h>
#include <math.h>

double funkcija(double *x, int n)
{
    double suma = 0;

    for (int i = 1; i < n; i++) {
        suma += fabs(i * pow(*(x + i - 1), 2) - 1);
    }

    return *(x + n - 1) * suma;
}

int main(void)
{
    double x[10];

    for (int i = 0; i < 10; i++) {
        printf("Unesi %d. element: ", i + 1);
        if (scanf("%lf", x + i) != 1) {
            return 1;
        }
    }

    printf("Rezultat je: %g\n", funkcija(x, 10));

    return 0;
}
#include <stdio.h>

long long zbrojFaktorijelaZnamenki(int broj)
{
    long long zbroj = 0;

    do {
        int znamenka = broj % 10;

        if (znamenka < 0) {
            znamenka = -znamenka;
        }

        long long faktorijel = 1;

        for (int i = 2; i <= znamenka; i++) {
            faktorijel *= i;
        }

        zbroj += faktorijel;
        broj /= 10;
    } while (broj != 0);

    return zbroj;
}

int main(void)
{
    printf("Za 123: %lld\n", zbrojFaktorijelaZnamenki(123));
    printf("Za -321: %lld\n", zbrojFaktorijelaZnamenki(-321));

    return 0;
}
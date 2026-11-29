/*
Napisati funkciju koja za predani joj broj zbraja sve znamenke broja. Ako je zbroj višeznamenkast,
proces se ponavlja se dok se ne dođe do jednoznamenkastog zbroja. Primjerice, za argument
987987 funkcija bi trebala vratiti vrijednost 3, jer je zbroj nakon prvog zbrajanja znamenki 48 (koji
je dvoznamenkast), zatim kada se njegove znamenke zbroje dobije se broj 12 čije se znamenke
opet moraju zbrojiti što daje vrijednost 3. U svrhu testiranja u funkciji main() pozvati napisanu
funkciju s 579859 kao argumentom i na ekran ispisati povratnu vrijednost.
*/

int zbrojiDoJedneZnamenke(int broj)
{
    do {
        int zbroj = 0;

        while (broj != 0) {
            int znamenka = broj % 10;

            if (znamenka < 0) {
                znamenka = -znamenka;
            }

            zbroj += znamenka;
            broj /= 10;
        }

        broj = zbroj;
    } while (broj >= 10);

    return broj;
}

int main(void)
{
    int rezultat = zbrojiDoJedneZnamenke(579859);
    printf("%d\n", rezultat);

    return 0;
}
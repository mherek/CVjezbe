/*
Napisati funkciju koja u predanom joj broju pronalazi i vraća razliku najveće i najmanje znamenke.
U svrhu testiranja u funkciji main() pozvati funkciju s brojem 31962 kao argument i na ekran ispisati
povratnu vrijednost.
*/

int razlikaZnamenki(int broj)
{
    int najveca = 0;
    int najmanja = 9;

    do{
        int znamenka = broj % 10;

        if (znamenka < 0) {
            znamenka = -znamenka;
        }

        if (znamenka > najveca) {
            najveca = znamenka;
        }

        if (znamenka < najmanja) {
            najmanja = znamenka;
        }

        broj /= 10;
    }while(broj != 0);

    return najveca - najmanja;
}

int main(void){
    printf("%d\n", razlikaZnamenki(31962));
    return 0;
}

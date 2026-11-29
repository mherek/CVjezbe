 /*
 Napisati funkciju koja računa i vraća aritmetičku sredinu pozitivnih djelitelja predanog joj cijelog
broja. U funkciji main() na primjeru prikazati uporabu napisane funkcije.
 */

 double sredinaPozitivnihDjelitelja(int n)
{
    long long broj = n;
    broj = (broj < 0) ? -broj : broj;
    double zbroj = 0.0;
    int brojac = 0;

    for(long long i = 1; i <= broj; i++) {
        if (broj % i == 0){
            zbroj += i;
            brojac++;
        }
    }

    return (brojac > 0) ? zbroj / brojac : 0.0;
}



int main(void)
{
    printf("%.2f\n", sredinaPozitivnihDjelitelja(12));  // 4.67
    return 0;
}
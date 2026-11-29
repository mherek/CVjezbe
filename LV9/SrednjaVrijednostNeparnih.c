/*
Napisati funkciju koja će izračunati i vratiti srednju vrijednost prvih n neparnih prirodnih brojeva.
U main() funkciji na primjeru prikazati uporabu napisane funkciju.
*/

double srednjaVrijednostNeparnih(int n)
{
    double zbroj = 0.0;

    for(int i = 0; i < n; i++){
        zbroj += 2.0 * i + 1;
    }
    return zbroj / n;
}

int main(void){
    int n = 25;
    double srednja = srednjaVrijednostNeparnih(n);

    printf("Srednja vrijednost prvih %d brojeva je %.2f", n, srednja);

    return 0;

}
/*
Napisati funkciju koja će izračunati i vratiti srednju vrijednost svih cijelih brojeva između m i n (m
< n). U main() funkciji na primjeru prikazati uporabu napisane funkciju.
*/

int srednjaVrijednostMiN(int n, int m)
{
    return ((double)m+n) / 2.0;
}

int main(void){
    int m = 5;
    int n = 10;


    if(m >= n){
      printf("m mora biti manji od n.\n");  
    }else if (m + 1 == n) {
    printf("Izmedu m i n nema cijelih brojeva.\n");
} else {
    double srednja = srednjaVrijednostMiN(m, n);
        printf("Srednja vrijednost je %.2f.\n", srednja);

}
return 0;
}  
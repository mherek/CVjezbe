/*
Napisati funkciju koja će izračunati i vratiti površinu trokuta zadanog duljinama stranica. Ukoliko
predane stranice ne čine trokut funkcija vraća vrijednost 0. U main() funkciji na primjeru prikazati
uporabu napisane funkciju. Za izračun površine trokuta koristiti Heronovu formulu:
𝑃 = √𝑠(𝑠 − 𝑎)(𝑠 − 𝑏)(𝑠 − 𝑐),
*/

#include<stdio.h>
#include<math.h>

double povrsinaTrokuta(int a, int b, int c)
{
    if( a > 0 && b > 0 && c > 0 &&
    a+b > c && a+c > b && b+c > a){
    double s = (a+b+c) / 2.0;
    return sqrt(s*(s-a)*(s-b)*(s-c));
    }else{
        return 0;
    }
}

int main(void){

    int a = 5;
    int b = 5;
    int c = 5;
    
    double povrsina = povrsinaTrokuta(a,b,c);
    printf("Povrsina trokuta je %.2f", povrsina);

    return 0;
}
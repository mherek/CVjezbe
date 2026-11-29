/*
 Napisati funkciju koja će izračunati i vratiti obujam valjka zadanog s polumjerom i visinom
𝑉 = 𝜋 ∙ 2𝑟∙ ℎ.
U main() funkciji na primjeru prikazati uporabu napisane funkciju.
*/

#include<stdio.h>

double obujamValjka(double r, double h)
{
    const double pi = 3.141592653589793;
    return pi * r * r * h;
}

int main(void){

    double polumjer = 3.0;
    double visina = 5.0;

    double obujam = obujamValjka(polumjer, visina);
    printf("Obujam valjka je %.2f cm^3. \n", obujam);

    return 0;
}
/*
Deklarirati i inicijalizirati cjelobrojnu varijablu te pokazivač na nju. Ispisati joj vrijednost i adresu.
Uvećati joj vrijednost za 10 preko pokazivača te joj ponovo ispisati vrijednost i adresu.
*/ 

#include <stdio.h>

int main(void){

    int broj = 5;
    int *p = broj;

    printf("Prije  vrijednost = %d , adresa = %p\n ", *p, (void *)p);

    *p += 10;

    printf("Poslje vreijednost = %d, adresa = %p\n", *p, (void *)p);
     

    
    return 0;
}
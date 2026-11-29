#include <stdio.h>
long long obrniBroj(int broj)
{
    long long obrnuti = 0;

    while(broj != 0){
        int znamenka = broj % 10;
        obrnuti = obrnuti * 10 + znamenka;
        broj /= 10;

    }

    return obrnuti;
}

int main(void){
    int broj;
    printf("Unesite cjeli broj: ");
    if(scanf("%d", &broj) != 1){
        return 1;
    } 

    long long obrnuti = obrniBroj(broj);
    printf("Obrnuti broj: %lld\n", obrnuti);

    return 0;
}
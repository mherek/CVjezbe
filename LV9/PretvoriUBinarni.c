#include <stdio.h>

int pretvoriUBinarni(int broj)
{
    int binarni = 0;
    int mjesto = 1;

    while(broj > 0){
        int znamenka = broj % 2;

        binarni += znamenka * mjesto;
        broj /= 2;
        mjesto *= 10;
    }

    return binarni;
}

int main(void){
    
    int broj;

    printf("Unesite cijeli broj od 1 do 128 : ");

    if(scanf("%d", &broj) != 1 || broj < 1 || broj > 128){
        printf("Neispravan unos!\n");
        return 1;
    }

    int binarni = pretvoriUBinarni(broj);
    printf("Binarni ekvivalent je %d", binarni);

    return 0;
}
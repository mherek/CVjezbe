/*
Napisati program u C jeziku koji omogućava korisniku unos jednog stringa od maksimalno 180 znakova 
 Provjeriti nalazili se negdje u stringu znak dvotočke ( : ), 
 te ako se on pronađe potrebno je sve iza tog znaka zapisati u novi string te nakon poruke REZULTATI:\n ispisati na ekran izmijenjeni string. 
Testiranje obaviti unutar main() funkcije. Ukoliko u stringu nema dvotočke ispisati samo prikladnu poruku na ekran: "Nema dvotocke".
*/


#include<stdio.h>
int main(void){

    char tekst[181];
    char novi[181];

    if(fgets(tekst, sizeof tekst, stdin) == NULL){
        return 0;
    }

    for(int i = 0; tekst[i] != '\0'; i++){
        if(tekst[i] == ':'){
            i++;  // Preskoci dvotocku
            int j = 0;

            while(tekst[i] != '\0'){
                novi[j] =  tekst[i];
                i++;
                j++;
            }
            novi[j] = '\0';
            printf("Rezultati\n%s", novi);
            return 0;
        }
    }
    printf("Nema dvotocke\n");
    return 0;
}
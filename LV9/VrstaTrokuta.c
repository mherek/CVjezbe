#include <stdio.h>

int vrstaTrokuta(double a, double b, double c)
{
     if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        return 0;
    }

    if (a == b && b==c){
        return 1;
    }
     if (a == b || a == c || b == c) {
        return 2;
    }

    return 3;
}
int main(void){
    double a,b,c;
    printf("Unesi duljine triju stranica: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        printf("Potrebno je unijeti tri broja.\n");
        return 1;
    }

switch(vrstaTrokuta(a,b,c)){
    case 0: 
    printf("Stranice ne tvore trokut.\n");
    break;

    case 1: 
    printf("Jednakokracan.\n");
    break;

    case 2: 
    printf("Jednakostranican\n");
    break;

    case 3: 
    printf("Raznostranican\n");
    break;
}
return 0;
}
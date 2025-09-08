#include<stdio.h>

int main () {
double longueur,largeur,surface;
 printf("Veillez saisie la longueur de rectangle:");
 scanf("%lf",&longueur);
 printf("Veillez saisie la largeur de rectangle:");
 scanf("%lf",&largeur);
 surface = longueur * largeur;
 printf("la surface de rectangle est :%.2lf",surface);
 



    return 0 ;
}
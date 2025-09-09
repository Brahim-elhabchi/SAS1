#include<stdio.h> 
struct air {
double    longueur;
double    largeur;
double    surface;
};

double sur(struct air*rect){
    struct air;
 printf("Veillez saisie la longueur de rectangle:");
 scanf("%ls",rect->longueur);
 printf("Veillez saisie la largeur de rectangle:");
 scanf("%ls",rect->largeur);
rect-> surface = rect-> longueur * rect-> largeur;
 printf("la surface de rectangle est :%.2lf",rect-> surface);
}

int main () {

 
struct air rect ;
sur(&rect);
    return 0 ;



}
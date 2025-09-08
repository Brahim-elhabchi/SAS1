#include<stdio.h>
int main(){
    char c[100], d[100] ;
    printf(" Veillez entrez votre premiere chaine de caractere :");
    fgets(c,sizeof(c),stdin); 
    printf(" Veillez entrez votre  deuxieme chaine de caractere :");
    fgets(d,sizeof(d),stdin);
    printf(" Vous avez entré:%s%s",c,d);
    return 0;
    
}
#include<stdio.h>
int main(){
    char c[100] ;
    printf(" Veillez entrez votre chaine de caractere :\n");
    fgets(c,sizeof(c),stdin);
    printf(" Vous avez entré:\n %s",c);
    return 0;
    
}
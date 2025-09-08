#include<stdio.h>
#include<string.h>
int main(){
    char c[100], d[100] ;
    printf(" Veillez entrez votre premiere chaine de caractere :");
    fgets(c,sizeof(c),stdin); 
    printf(" Veillez entrez votre  deuxieme chaine de caractere :");
    fgets(d,sizeof(d),stdin);
    if (strcmp(c,d)==0){
        printf("les deux chaines sont egaux");
    }else{
        printf("les deux chaines sont diffrentes");
    }
    return 0;
    
}
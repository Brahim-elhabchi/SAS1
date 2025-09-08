#include<stdio.h>
int main(){
    int t= 0;  
    char c[100] ;
      printf(" Veillez entrez votre chaine de caractere :\n");
    fgets(c,sizeof(c),stdin);
    while (c[t]!= '\0'){
      t++;
    }printf(" Vous avez entré:%d",t);
    return 0;
    
}
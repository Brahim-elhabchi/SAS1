#include<stdio.h>
#include<string.h>
int main(){
    char c[100];
    printf(" Veillez entrez votre premiere chaine de caractere :");
    fgets(c,sizeof(c),stdin);
    c[strcspn(c,"\n")] = '\0';
    int size = strlen(c);
    printf("%d",size);
    
    
    
    
    return 0;
    
}
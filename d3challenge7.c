#include<stdio.h>
#include<string.h>
int main(){
    char c[100],mot;
    int i , f=0;
    printf(" Veillez entrez votre premiere chaine de caractere :");
    fgets(c,sizeof(c),stdin);
    c[strcspn(c,"\n")] = '\0';
    printf("Veillez le caractere pour le recherche:");
    scanf("%c",&mot);
    int size = strlen(c)-1;
    for(i=0;c[i]!=size;i++){
        if(c[i]==mot)
            f++;
    }
    printf("le caractere %c se trouve dans la chaine %d fois  ",mot,f++);
    
    
    
    
    return 0;
    
}
#include<stdio.h>
#include<string.h>
int main(){
    char c[100];
    printf(" Veillez entrez votre premiere chaine de caractere :");
      fgets(c,sizeof(c),stdin);
    int size = strlen(c)-1;
    int debut=0;
    char temp;
    while(debut<=size){
    temp=c[debut];
    c[debut]=c[size];
    c[size]=temp;
    debut++;
    size--;
        
    }
    printf("%s",c);
    
    
    
    
    
    
    return 0;
    
}
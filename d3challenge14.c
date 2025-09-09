#include<stdio.h>
#include<string.h>
 struct Info {
  char nom[100][10];
  char prenom [100][10];
  int age;
 };
 int info(){
    struct Info c[100];
    int n,i;
    printf("Combien de contact voulez vous ajouter ?\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Entrer le nom du preson %d : ",i+1);
        scanf("%s",c[i].nom[i]);
        printf("Entrer le prenom du person %d : ",i+1);
        scanf("%s",c[i].prenom[i]);
        printf("Entrer l'age du person %d : ",i+1);
        scanf("%d",&c[i].age);
    }
    printf("\n \n \n \n \n");
    printf("Voici la liste de vos :\n");
    for(i=0;i<n;i++){
        printf("Person %d: %s %s, Age: %d ans\n",i+1,c[i].nom[i],c[i].prenom[i],c[i].age);
    }
    return 0;
 }

  
int main(){
    info();
    return 0;
}
  

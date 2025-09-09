#include<stdio.h>
#include<string.h>
 struct Info {
  char nom[100][10];
  char prenom [100][10];
  int note;
 };
 int info(){
    struct Info c[100];
    int n,i;
    printf("Combien des etidiants voulez vous ajouter ?\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Entrer le nom du etidiant %d : ",i+1);
        scanf("%s",c[i].nom[i]);
        printf("Entrer le prenom du etidiant %d : ",i+1);
        scanf("%s",c[i].prenom[i]);
        printf("Entrer la note du etidiant%d : ",i+1);
        scanf("%d",&c[i].note);
    }
    printf("\n \n \n \n \n");
    printf("Voici la liste de vos etidiants:\n");
    for(i=0;i<n;i++){
        printf("Person %d: %s %s, note %d /20 \n",i+1,c[i].nom[i],c[i].prenom[i],c[i].note);
    }
    return 0;
 }

  
int main(){
    info();
    return 0;
}
  

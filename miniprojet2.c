#include<stdio.h>
#include<string.h>
 struct contact {
  char nom[50][100];
  char numero_de_tele [10];
  char email[100];
  char adresse[100];
  };
  int ajout(int k){
    struct contact c[100];
    int n,i;
    printf("Combien de contact voulez vous ajouter ?\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Entrer le nom du contact %d : ",i+1);
        scanf("%s",c[i].nom[i]);
        printf("Entrer le numero de telephone du contact %d : ",i+1);
        scanf("%s",c[i].numero_de_tele);
        printf("Entrer l'email du contact %d : ",i+1);
        scanf("%s",c[i].email);
        printf("Entrer l'adresse du contact %d : ",i+1);
        scanf("%s",c[i].adresse);
        k++;
    }
    printf("\n \n \n \n \n");
    printf("vous avez l ajout de contact\n");
    return k;
  }
  int afficher(int k){
    struct contact c[100];
    int n,i;
    printf("Voici la liste de vos contacts:\n");
    for(i=0;i<k;i++){
        printf("Contact %d: %s , numero de telephone: %s , email: %s , adresse: %s \n",i+1,c[i].nom[i],c[i].numero_de_tele,c[i].email,c[i].adresse);
    }
    return 0;
  }
  int modifier(){
    struct contact c[100];
    int n,i,choix;
    char nom[50];
    printf("Entrer le nom du contact a modifier : ");
    scanf("%s",nom);
    for(i=0;i<n;i++){
        if(strcmp(c[i].nom[i],nom)==0){
            printf("Que voulez vous modifier ?\n 1. Nom\n 2. Numero de telephone\n 3. Email\n 4. Adresse\n");
            scanf("%d",&choix);
            switch(choix){
                case 1:
                    printf("Entrer le nouveau nom : ");
                    scanf("%s",c[i].nom[i]);
                    break;
                case 2:
                    printf("Entrer le nouveau numero de telephone : ");
                    scanf("%s",c[i].numero_de_tele);
                    break;
                case 3:
                    printf("Entrer le nouvel email : ");
                    scanf("%s",c[i].email);
                    break;
                case 4:
                    printf("Entrer la nouvelle adresse : ");
                    scanf("%s",c[i].adresse);
                    break;
                default:
                    printf("Choix invalide.\n");
            }
            printf("Contact modifie avec succes.\n");
            return 0;
        }
      
    }
    printf("Contact non trouve.\n");
    return 0;
  }
  int supprimer(int k){
    struct contact c[100];
    int n,i;
    char nom[50];
    printf("Entrer le nom du contact a supprimer : ");
    scanf("%s",nom);
    for(i=0;i<n;i++){
        if(strcmp(c[i].nom[i],nom)==0){
            for(int j=i;j<k-1;j++){
                strcpy(c[j].nom[j],c[j+1].nom[j+1]);
                strcpy(c[j].numero_de_tele,c[j+1].numero_de_tele);
                strcpy(c[j].email,c[j+1].email);
                strcpy(c[j].adresse,c[j+1].adresse);
            }
            k--;
            printf("Contact supprime avec succes.\n");
            return k;
        }
      
    }
    printf("Contact non trouve.\n");
    return k;
  }int rechercher(){
    struct contact c[100];
    int n,i;
    char nom[50];
    printf("Entrer le nom du contact a rechercher : ");
    scanf("%s",nom);
    for(i=0;i<n;i++){
        if(strcmp(c[i].nom[i],nom)==0){
            printf("Contact trouve : %s , numero de telephone: %s , email: %s , adresse: %s \n",c[i].nom[i],c[i].numero_de_tele,c[i].email,c[i].adresse);
            return 0;
        }
      
    }
    printf("Contact non trouve.\n");
    return 0;
  }
  void menu(){
  printf("                                    GESTION DE CONTACT.\n");
  printf("                                    ==================");
  printf("\n \n \n \n \n");
  printf("Les differentes operations que vous pouvez effectuer sont:\n");
  printf("Ajouter un contact saisie : ajouter\n");
  printf("Modifier un contact saisie : modifier\n");
  printf("Supprimer un contact saisie : supprimer\n");
  printf("Afficher tous les contacts saisie : afficher\n");
  printf("Rechercher un contact saisie : rechercher \n");
  printf("Quitter saisie : quitter\n");
}
int main(){
  menu();
  int k=0;
  char choix[10];
  printf("Entrer votre choix : ");
  scanf("%s",choix);
  while(strcmp(choix,"quitter")!=0){
    if(strcmp(choix,"ajouter")==0){
        k=ajout(k);
    }else if(strcmp(choix,"modifier")==0){
        modifier();
    }else if(strcmp(choix,"supprimer")==0){
        k=supprimer(k);
    }else if(strcmp(choix,"afficher")==0){
        afficher(k);
    }else if(strcmp(choix,"rechercher")==0){
        rechercher();
    }else{
        printf("Choix invalide.\n");
    }
    menu();
    printf("Entrer votre choix : ");
    scanf("%s",choix);
  }

  printf("Merci d'avoir utilise notre application de gestion de contact.\n");
  return 0;
}
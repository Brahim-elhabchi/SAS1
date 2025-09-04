
                
#include <stdio.h>
#include <string.h>  

int main(){
    printf("                    Systeme de Gestion de Stock dans une Librairie\n ");
    printf("                    **********************************************\n\n\n\n\n\n");

    int k = 0; 
    char titres[100][50];  
    char auteur[100][30];   
    int quantite[100];
    float prix[100];
    int choix;

    do {
        printf(" ===========MENU==========\n");
        printf("1- Ajouter un ou plusieurs livres :\n");
        printf("2- Afficher tous les livres :\n");
        printf("3- Faire une mise à jour d'un livre :\n");
        printf("4- Supprimer un livre :\n");
        printf("5- Afficher le nombre total de livres en stock :\n");
        printf("6- Quitter\n");
        printf(" ==============================================================\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch(choix){
            case 1:
                {
                    int n;
                    printf("Combien de livres voulez-vous ajouter ? ");
                    scanf("%d", &n);

                    for(int i = k; i < k + n; i++) {
                        printf("Entrez le titre du livre : ");
                        scanf("%s", titres[i]);
                        printf("Entrez l'auteur du livre : ");
                        scanf("%s", auteur[i]);
                        printf("Entrez le prix du livre : ");
                        scanf("%f", &prix[i]);
                        printf("Entrez la quantite en stock : ");
                        scanf("%d", &quantite[i]);
                    }
                    k += n;
                    printf("Livres ajoutes avec succes.\n");

                  
            
                }
                break;

            case 2:
                if(k == 0){
                    printf("Il n'y a pas de livres en stock.\n");
                } else {
                    printf("Liste des livres en stock :\n");
                    for(int i = 0; i < k; i++){
                        printf("Livre %d :\n", i+1);
                        printf("  Titre : %s\n", titres[i]);
                        printf("  Auteur : %s\n", auteur[i]);
                        printf("  Prix : %.2f DH\n", prix[i]);
                        printf("  Quantite : %d\n", quantite[i]);
                    }
                }

               
              
                break;

            case 3:
                if(k == 0){
                    printf("Il n'y a pas de livres en stock.\n");
                } else {
                    char tr[50];
                    printf("Entrez le titre du livre à mettre à jour : ");
                    scanf("%s", tr);

                    int t = 0;
                    for(int i = 0; i < k; i++){
                        if(strcmp(titres[i], tr) == 0){
                            printf("Livre trouvé. Entrez les nouvelles informations.\n");
                            printf("Nouveau titre : ");
                            scanf("%s", titres[i]);
                            printf("Nouvel auteur : ");
                            scanf("%s", auteur[i]);
                            printf("Nouveau prix : ");
                            scanf("%f", &prix[i]);
                            printf("Nouvelle quantite : ");
                            scanf("%d", &quantite[i]);
                            printf("Mise à jour effectuée.\n");
                            t = 1;
                            break;
                        }
                    }
                    if(!t){
                        printf("Livre non trouvé.\n");
                    }
                }

               
               
                break;

            case 4:
                if(k == 0){
                    printf("Il n'y a pas de livres en stock.\n");
                } else {
                    char ts[50];
                    printf("Entrez le titre du livre à supprimer : ");
                    scanf("%s", ts);

                    int t = 0;
                    for(int i = 0; i < k; i++){
                        if(strcmp(titres[i], ts) == 0){
                           
                            for(int j = i; j < k - 1; j++){
                                strcpy(titres[j], titres[j+1]);
                                strcpy(auteur[j], auteur[j+1]);
                                prix[j] = prix[j+1];
                                quantite[j] = quantite[j+1];
                            }
                            k--;
                            printf("Livre supprimé avec succès.\n");
                            t = 1;
                            break;
                        }
                    }
                    if(!t){
                        printf("Livre non trouvé.\n");
                    }
                }

                
                
                break;

            case 5:
                {
                    int total = 0;
                    for(int i = 0; i < k; i++){
                        total += quantite[i];
                    }
                    printf("Nombre total de livres en stock : %d\n", total);
                }

                printf("Appuyez sur Entrée pour revenir au menu...");
               
                break;

            case 6:
                printf("Au revoir !\n");
                break;

            default:
                printf("Choix invalide, veuillez réessayer.\n");

                
              
        }

        printf("\n");

    } while(choix != 6);

    return 0;
}
    
           

          
       
       
       
    
    
    

  
 
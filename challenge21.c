 #include<stdio.h>
#include <string.h>


int main(){
    int revennu,credit,duree;
 printf("Veillez entrez votre revennu annuel (en euros):\n ");
 scanf("%d",&revennu);
 printf("Veillez entrez votre score de credit (sur 1000)\n");
 scanf("%d",&credit);
 printf("Veillez entrez votre duree de pret (en annees)\n");
 scanf("%d",&duree);
 if(revennu>=30000 && credit >=700 && duree<=10){printf("Eligible");
 }else if(revennu>=30000&&credit>=650&&duree<=15){
 printf("Eligible avec conditions");
 }else{printf("Non eligible");
 }
 return 0;
}
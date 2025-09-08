 #include <stdio.h>
#include <string.h>

int main(){
   int k,h;
   int m = 1 ;
   printf("entrer le nombre de base :");
   scanf("%d",&k);
   printf("entrer le nombre de exposant :");
   scanf("%d",&h);
   for(int i=1;i<=h;i++){
    m=m*k;

   }

 printf("%d",m);



    return 0;
}
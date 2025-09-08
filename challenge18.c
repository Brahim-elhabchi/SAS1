 #include <stdio.h>
#include <string.h>

int main(){
   int k;
   int inverse=0,i=0;
   printf("entrer le nombre  :");
   scanf("%d",&k);
   if(k%2==0){
    printf("le nombre est positif");
   }else{
    printf("le nombre est negatif\n");
   }
   while(k!=0){
    inverse=(k%10)*10+inverse*10;
    k=k/10;
    i++;

   }
  printf("%d",i);



    return 0;
}
 #include <stdio.h>
#include <string.h>

int main(){
   int k;
   int inverse=0;
   printf("entrer le nombre  :");
   scanf("%d",&k);
   while(k!=0){
    inverse=(k%10)+inverse*10;
    k=k/10;


   }
  printf("%d",inverse);



    return 0;
}
#include <stdio.h>
#include <string.h>

int main(){
   char n={1,2,3,4,5,6,7,8,9,10} ;
   for(int j = 1 ; j <= 5 ; j++){
       printf("\n");
    for(int i=1 ; i <=5-j ; i++ )
        printf("%c",n);
   }
    return 0;
}
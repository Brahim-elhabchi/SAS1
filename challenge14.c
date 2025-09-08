 #include <stdio.h>
#include <string.h>

int main(){
    int n=5 ;
    int i=1 ;
    int k=1 ;
    for(int i =0 ; i < n ; i++){
    for(int j = 1; j<=i ; j++){

        printf("%d",k++);
    }
    printf("\n");
    }
    return 0;
   }
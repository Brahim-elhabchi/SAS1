#include <stdio.h>
int main(){
 int i , j ;
    for(i=1;i<=11;i++){
        for(j=1;j<=25;j++){
            if(i==1 || j==1 || i==11 || j==25){
                printf("* ");
           } else{
                printf ("  ");}
        }
        printf("\n");
    }
}
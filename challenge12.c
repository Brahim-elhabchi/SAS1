#include <stdio.h>
#include <stdlib.h>

int main()
{
    int k,inverse;
    printf("entrer un nombre de quatre chifres: ");
    scanf("%d",&k);
    if(1000<=k||k<=9999){
    inverse=(k%10)*1000+((k/10)%10)*100+((k/100)%10)*10+k/1000 ;

        printf("%d",inverse);
    }else{
     printf("ereur");}


    return 0;
}
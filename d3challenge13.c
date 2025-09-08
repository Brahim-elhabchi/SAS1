
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100];
    char str2[100];
    int i=0;
    int j=0;
    int k=0;
    int trouve =0;
    printf("Veillez entrer la chaine de caractere :");
    fgets(str1,sizeof(str1),stdin);
    printf("Veillez entrer la sous chaine de caractere :");
    fgets(str2,sizeof(str2),stdin);
    while(str1[i]!='\0')
    {
        j=0;
        k=i;
        while(str2[j]!='\0')
        { 
            if(str1[k]!=str2[j])
            {  
              break;
            }
            j++;
            k++;
        }
        if(str2[j]=='\0')
        {
            trouve=1;
            break ;
        }     
        i++;
    }
    if(trouve==1)
    {
        printf("trouver");
    }
    else
    {
        printf("pas trouver");
    }
    return 0;

}

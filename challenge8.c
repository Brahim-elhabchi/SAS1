
#include <stdio.h>
	#include<string.h>
    		int main() {
	    char tracks[][80] = {
	            "I left my heart in Harvard Med School",
	            "Newark, Newark - a wonderful town",	            "Dancing with a Dork",
	            "From here to maternity",
	            "The girl from Iwo Jima",
	        } ;
	     char mot[20];
    printf("Veillez entrer le mot pour recherche le ");
    fgets(mot,sizeof(mot),stdin);
    mot[strcspn(mot,"\n")] = '\0';
    int i,j,k,trouve=0;
    for(i=0;i<5;i++){
        j=0;
        k=0;
        while(tracks[i][j]!='\0'){
            k=j;
            while(mot[k-j]!='\0'){
                if(tracks[i][k]!=mot[k-j]){
                    break;
                }
                k++;
            }
            if(mot[k-j]=='\0'){
                trouve=1;
                break;
            }
            j++;
        }
        if(trouve==1){
            printf("le mot %s est trouver dans la chaine %s\n",mot,tracks[i]);
            trouve=0;
        }
    }
    return 0;
    		}


#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main (){
    char texte [20] = "Le Monde Est A Nous";
    for (int i = 0; texte[i] != '\0' ; i++)
    {
        texte[i] = tolower(texte[i]);
    }
    printf("%s",texte);
    return 0 ;
    
}
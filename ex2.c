#include <stdio.h>
#include <string.h>

int main(){
    char texte []  = "Le chat noir dort. Le chien joue !";
    char objet []  = ".,!?;:";
    int i , j ;
    int n = strlen(texte);
    int k = strlen(objet);


    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < k; j++)
        {
            if (texte[i]==objet[j])
            {
                texte[i] = ' ';
            }
            
        }
        
    }

    printf("%s",texte);

    return 0 ;
};
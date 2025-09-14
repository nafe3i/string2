#include <stdio.h>
#include <string.h>

int main (){
    char texte [50] = "Le chat noir dort Le chien joue   ";
    char *token = strtok(texte , " ");
    int i = 0 ;
    while (token!=NULL)
    {
        i++ ;
        token = strtok(NULL," ");
    }
    printf("%d",i);
    return 0 ;
}

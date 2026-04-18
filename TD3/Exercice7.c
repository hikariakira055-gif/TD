#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(void){
    char input[] = "la maison est vide et c'est pour ca que j'aime pas.";
    int n = strlen(input);
    char *tab = (char *)malloc(n * sizeof(char));
    for(int i = 0; i < (int)n; i++){
        tab[i] = input[i];
    }
    //tab[n + 1] = '\0';
    int compteur_a, compteur_es = 0;
   for(int i = 0; i <= n; i++){
         if(tab[i] == 'e' && tab[i + 1] == 's'){
            compteur_es++;
        }
    }
    for (int i = 0; i <= n; i++) {
        if(tab[i] == 'a'){
            compteur_a++;
        }
    }
    printf("le nombre de a est : %d ", compteur_a);
   printf(" le nombre de es est : %d", compteur_es);
    return (0);
}
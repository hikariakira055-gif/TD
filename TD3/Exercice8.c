#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(void){
    char input[] = "la maison est vide et c'est pour ca que j'aime pas.";
    int n = strlen(input);
    char *tab = (char *)malloc(n + 1 * sizeof(char));
    for(int i = 0; i < n; i++){
        tab[i] = input[i];
    }
    tab[n + 1] = '\0';
    char __input__[] = "ai";
    int compteur_a, compteur_es;
    for(int i = 0; i < n; i++){
        if(tab[i] == 'a'){
            compteur_a++;
        }else if(tab[i] == __input__[0] && tab[i + 1] == __input__[1]){
            compteur_es++;
        }
    }
    printf("le nombre de a est : %d", compteur_a);
    printf("le nombre de es est : %d", compteur_es);
    return (0);
}
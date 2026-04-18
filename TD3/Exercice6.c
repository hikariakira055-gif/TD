#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(void){
    int __error__;
    char source[] = "12345654321";
    int n = strlen(source);
    char *tab = (char * )malloc(n * sizeof(char));
    if(!tab){printf("Error ! ");}
    tab[n] = '\0';
    for(int i = 0; i < n; i++){
        tab[i] = source[i];
        //printf("%c", source[i]);
    }
    
    for (int i = 0; i < n; i++) {
        printf("%c\n", tab[i]);
    }
    tab[n] = '\0';
    for(int i = 0; i < n; i++){
        if(tab[i] == tab[n - (i + 1)]){
            printf("is equal\n");
        }else{__error__ = 1;break;}
    }
    if(__error__){
        printf(" n'est pas un palindrome");
    }else{printf(" est un palindrome");}


    return (0);
}
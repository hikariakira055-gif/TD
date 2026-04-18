#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int class; // 1 pour voyelle et 0 pour les connsone

int main(void){
    char input[] = "maman je suis un homme maintenant";    
    int n = strlen(input);
    char * __char__ = (char *)malloc((n + 1) * sizeof(char));
    int *token = (int *)malloc(n * sizeof(int));
    //int __halt__counter;
    if(!__char__ || !token){printf("Error ! ");}
    //int couter;
    for(int i = 0; i < n; i++){
        __char__[i] = input[i];
    }
    __char__[n+1] = '\0';

    for(int i = 0; i < n; i++){
        if(__char__[i] == 'a' || 
            __char__[i] == 'e' ||
            __char__[i] == 'y' ||
            __char__[i] == 'u' ||
            __char__[i] == 'o'){
                token[i] = 1;
        }else if(__char__[i] == ' '){
            token[i] = 2;
        }else{
            token[i] = 0;
        }
    }
    /*for(int i = 0; i < n; i++){
        if(token[i] == 0 && token[i + 1] == 1){
            couter++;
        }
    }
    char *__new_char = (char *)malloc((n + couter) * sizeof(char));
    if(!__new_char){printf("Error");}
    for( int i = 0; i < (n + couter); i++){
        if(token[i] == 0 && token[i + 1] == 1){
            __new_char[ i + __halt__counter] = *"IT";
            __halt__counter++;
        }else {
            __new_char[ i + __halt__counter] = __char__[i];
        }
    }*/
    for(int i = 0; i < n + 1; i++){
        printf("%d", token[i]);
    }

    return (0);
}
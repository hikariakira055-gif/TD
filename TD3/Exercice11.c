#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int class; // 1 pour voyelle et 0 pour les connsone

int main(void){
    char input[] = "mITamITan jITe sITuis un hITommITe mITaintITenITant";    
    int n = strlen(input);
    char * __char__ = (char *)malloc((n + 1) * sizeof(char));
    
    int counter;
    if(!__char__ ){printf("Error ! ");}

    for(int i = 0; i < n; i++){
        __char__[i] = input[i];
    }
    __char__[n + 1] = '\0';

    for(int i = 0; i < n; i++){
        if(__char__[i] == 'I' && __char__[i + 1] == 'T'){
            counter++;
        }
    }
    char *new_tab = (char * )malloc((n+1 - counter) * sizeof(char));
    if(!new_tab){printf("Error");}
    return (0);
}
#include<stdio.h>
#include<stdlib.h>
int T[50];
int counter, tmp, c;
int input;
int main(void){
    
    for (int i = 0; i < 50; i ++) {
        printf("enter a value");
        scanf("%d", &input);
        T[i] = input;
    }
    for(int i = 0; i < 50; i ++){
        if(T[i] == 0){
            counter++;  
        }
    }
    int *tab = (int *)malloc((50 - counter) * sizeof(int));
    if(!tab){printf("Error ! ");}

    for(int i = 0; i < 50; i ++){
        if(T[i] != 0){
            c++;
            tab[c] = T[i];
        }else if(T[i] == 0){
            c = c;
        }
    }
    for(int i = 0; i < (50 - counter); i++){
        printf("%d", tab[i]);
    }
    
    return (0);
}
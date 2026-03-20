#include<stdio.h>
int T[50];
int somme;
int input;
int main(void){
    for (int i = 0; i < 50; i ++) {
        printf("enter a value");
        scanf("%d", &input);
        T[i] = input;
    }
    for(int i = 0; i < 50; i++){
        somme = somme + T[i];
    }
    printf("The sum is : %d", somme);
    return (0);
}
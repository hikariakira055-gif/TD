#include<stdio.h>
#include<stdlib.h>

int main(void){

    int A[10] = {1, 5, 3, 2, 4, 8, 2, 0, 7, 3};
    int paire_c, impaire_c, p_halt, imp_halt;
    for(int i = 0; i < 10; i++){
        if(A[i] % 2 == 0){
            paire_c++;
        }else{
            impaire_c++;
        }
    }
    int *A_paire = (int * )malloc((50 - paire_c) * sizeof(int));
    int *A_impaire = (int * )malloc((50 - impaire_c) * sizeof(int));
    if(!A_paire || !A_impaire){printf("Error ! ");}
    for(int i = 0; i < 10; i++){
        if(A[i]%2 == 0){
            A_paire[p_halt] = A[i];
            p_halt++;
        }else {
            A_impaire[imp_halt] = A[i];
            imp_halt++;
        }
    }
    for(int i = 0; i < paire_c; i++){
        A[i] = A_paire[i];
    }
    for(int i = paire_c; i < impaire_c; i++){
        A[i] = A_impaire[i];
    }

    return (0);
}
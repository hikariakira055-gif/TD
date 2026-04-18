#include<stdio.h>
#include<stdlib.h>

int main(void){
    int A[5] = {1, 1, 1, 1, 1};
    int *new_A = (int *)malloc((5 + 1) * sizeof(int));
    if(!new_A){printf("Error !");}
    int id, val, upper_id;
    printf("Entree la valeur : ");
    scanf("%d", &val);
    printf("entree l_id :");
    scanf("%d", &id);
    int i;

    for(i = 0; i < (5 + 1); i++){
        if(i != id){
            new_A[i] = A[ i + upper_id];
        }else{
            new_A[i] = val;
            upper_id++;
        }
    }
    for(int i = 0; i < 6; i++){
        printf("%d", new_A[i]);
    }
    


    return (0);
}
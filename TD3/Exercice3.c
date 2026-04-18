#include<stdio.h>
#include<stdlib.h>

int main(void){
    int N, value, input;
    printf("The value of N : ");
    scanf("%d", &N);
    printf("The value of the value : ");
    scanf("%d", &value);
    int *A = (int *)malloc(N * sizeof(int));
    int *new_A = (int *)malloc((N - 1) * sizeof(int));
    if(!A || !new_A){printf("Error ! ");}
    int lower_id, counter;
    for (int i = 0; i < N; i++) {
        if(A[i] != value){
            new_A[counter] = A[i];
            counter++;
        }else{
            counter = counter;
        }
    }
    for(int i = 0; i < (N - 1); i++){
        printf("%d", new_A[i]);
    }
    return (0);
}
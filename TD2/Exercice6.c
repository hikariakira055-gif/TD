#include<stdio.h>
#include <stdlib.h>
int N, M, input;
int main(void){
    printf("pour A ,N = ");
    scanf("%d", &N);
    printf("Pour B, M = ");
    scanf("%d", &M);
    int *A = (int *)malloc(N * sizeof(int));
    int *B = (int *)malloc(M * sizeof(int));
    if(!A || !B){printf("Error ! ");}
    printf("Entry a N number : ");
    scanf("%d", &N);
    for(int i = 0; i < N; i++){
        printf("Entre un nombre : ");
        scanf("%d", &input);
        A[i] = input;
    }
    printf("Entry a M number : ");
    scanf("%d", &M);
    for(int i = 0; i < M; i++){
        printf("Entre un nombre : ");
        scanf("%d", &input);
        B[i] = input;
    }
    // now add 1 to the end of A and 2 to the end of B
    int *A_ = (int *)malloc((N + 1) * sizeof(int));
    int *B_ = (int *)malloc((M + 1) * sizeof(int));
    if(!A_ || !B_){
        printf("Error ! ");
    }
    for(int i = 0; i < N; i++){
        A_[i] = A[i];
    }A_[N + 1] = 1;
    for(int i = 0; i < M; i++){
        B_[i] = B[i];
    }B_[M + 1] = 1;
    return (0);
}
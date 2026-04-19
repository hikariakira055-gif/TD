#include<stdio.h>
#include <stdlib.h>
int N, M, input;

void func(void);
void func(void)
{
     printf("pour A ,N = ");
    scanf("%d", &N);
    printf("Pour B, M = ");
    scanf("%d", &M);
    int *A = (int *)malloc(N * sizeof(int));
    int *B = (int *)malloc(M * sizeof(int));
    if(!A || !B)
    {
        printf("Error ! ");
    }
   
}

int main(void)
{
   
    
    func();
    return (0);
}
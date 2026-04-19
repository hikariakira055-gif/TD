#include<stdio.h>

void scal(void);
void scal(void)
{
     int somme;
    int A[3] = {1, 5, 9};
    int B[3] = {8, 6, 2};

    for(int i = 0; i < 3; i++){
        somme = somme + (A[i] * B[i]);
    }
    printf("Le prosuit scalaire est %d", somme);
}

int main(void){
   
    scal();
    return (0);
}
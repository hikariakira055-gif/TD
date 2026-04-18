/*
VARIABLE
    n REEL
    somme REEL
DEBUT:
    AFFICHER("ENTREE le n max : ")
    LIRE(n)
    somme <- 1
    POUR(i <- 0, i < n, i <- i + 1)ALORS
        somme <- somme + 1/n!
    FIN POUR
    AFFICHER(somme)

*/

#include <stdio.h>

float _fac_(int n);
void func();

float _fac_(int n){
    float fac = 1;
    for(int i = 1; i <= n; i++){
        fac = fac * i;
    }
    return fac;
}

void func()
{
    int n;
    printf("Entree le n max : ");
    scanf("%d", &n);
    float fac = 0;

    for(int i = 1; i <= n; i++){
        fac = fac + (1 / _fac_(i));
        printf("%f\n", fac);
        printf("%f\n", _fac_(i));
    }
    printf("La somme de 1/1! + 1/2! ... 1/N! est %f\n", fac);
}

int main(void){
    void func();
    return (0);
}
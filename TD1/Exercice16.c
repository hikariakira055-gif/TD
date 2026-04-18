/*
VARIABLE
    n REEL
    somme REEL
DEBUT:
    AFFICHER("ENTREE le n max : ")
    LIRE(n)
    somme <- 1
    POUR(i <- 0, i < n, i <- i + 1)ALORS
        somme <- somme + 10 ^ i
    FIN POUR
    AFFICHER(somme)

*/

#include <stdio.h>
void func();
int _fac_(int n);
int _fac_(int n){
    int fac;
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
    int fac = 1;

    for(int i = 1; i <= n; i++){
        fac = fac * _fac_(i);
    }
    printf("La somme de 1/1 + 1/2 ... 1/N est %d\n", fac);
}

int main(void){
    func();
    return (0);
}
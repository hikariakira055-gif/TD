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
#include <math.h>

void func();
void func()
{
    int n;
    printf("Entree le n max : ");
    scanf("%d", &n);
    int somme = 1;

    for(int i = 1; i <= n; i++){
        somme = somme + pow(10, i);
    }
    printf("La somme jusqu'a n est %d\n", somme);
}

int main(void){
    func();
    return (0);
}
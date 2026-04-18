/*
VARIABLE
    n REEL
    fac REEL
DEBUT:
    AFFICHER("ENTREE le n max : ")
    LIRE(n)
    fac <- 1
    POUR(i <- 0, i < n, i <- i + 1)ALORS
        fac <- fac * i
    FIN POUR
    AFFICHER(fac)

*/

#include <stdio.h>

void mul();
void mul()
{
    int n;
    printf("Entree le n max : ");
    scanf("%d", &n);
    int fac = 1;

    for(int i = 1; i <= n; i++){
        fac = fac * i;
    }
    printf("La multiplication est %d\n", fac);
}

int main(void){
    mul();
    return (0);
}
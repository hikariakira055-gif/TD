/*
VARIABLE
    a REEL
DEBUT:
    AFFICHER("Entree un nombre : ")
    LIRE(a)
    SI(a = 1)ALORS
        AFFICHER("Ce n'est pas un nombre premier")

    FIN SI
    POUR(i <- 0, i < a / 2, i <- i + 1)ALORS
        SI(a % i = 0)ALORS
        AFFICHER("ce n'est pas un nombre premier")
        FIN SI

    FIN POUR
    AFFICHER("c'est un nombre premier")

*/


#include <stdio.h>

void func();
void func()
{
     int a;
    printf("Entree un nombre : ");
    scanf("%d", &a);
    if(a == 1){
        printf("ce n'est pas un nombre premier ! ");
        return (0);
    }
    for(int i = 2; i < a/2; i++){
        if(a%i == 0){
            printf("ce n'est pas un nombre premier ! ");
            return (0);
        }
    }
    printf("c'est un nombre premier ! ");
}

int main(void){
    func();
    return (0);
}
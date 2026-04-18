#include <stdio.h>

void sum();
void sum()
{
    int n;
    printf("Entree le n max : ");
    scanf("%d", &n);
    int fac = 0;

    for(int i = 0; i <= n; i++){
        fac = fac + i;
    }
    printf("Le somme est %d\n", fac);
}

int main(void){
    sum();
    return (0);
}
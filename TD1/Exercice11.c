#include <stdio.h>

void fac();
void fat()
{
     int n;
    printf("Entree le n max : ");
    scanf("%d", &n);
    int fac = 1;

    for(int i = 1; i <= n; i++){
        fac = fac * i;
    }
    printf("Le factoriel est %d\n", fac);
}

int main(void){
   fac();
    return (0);
}
#include <stdio.h>
#include <stdlib.h>

void set_(void);
void set_(void)
{
    char inputa[] = "";
    char inputb[] = "";
    int a, b;
    while(1){
        printf("Entree un nombre A : ");
        scanf("%s", inputa);
        printf("Entree un autre nombre B : ");
        scanf("%s", inputb);
        a = atoi(inputa);
        b = atoi(inputb);
        
        if((a < 0 && b > 0) || (a > 0 && b < 0)){
            printf("Le produit est negatif\n");
        }else if((a > 0 && b > 0) || (a < 0 && b < 0)){
            printf("Le produit est positif\n");
        }else{
            printf("misy tsy nombre ao zany !!! \n");
        }
    }
}

int main(void){
    
    sey_();
    return (0);
}
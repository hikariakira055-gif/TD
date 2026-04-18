#include <stdio.h>

void sum(void);
void sum(void)
{
    float note1, note2;
    float cof1, cof2;
    printf("Entree la note 1 : ");
    scanf("%f", &note1);
    printf("Entree la note 2 : ");
    scanf("%f", &note2);

    printf("Entree la coefficient  note 1 : ");
    scanf("%f", &cof1);
    printf("Entree la coefficient  note 2 : ");
    scanf("%f", &cof2);

    float moyenne = (note1 * cof1 + note2 * cof2) / (cof1 + cof2);
    printf("La moyenne est %f", moyenne);
    float somme = note1 + note2;
    printf("La somme est %f", somme);
}

int main(void){

    sum();
    return (0);

}
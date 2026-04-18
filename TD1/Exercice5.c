#include<stdio.h>
#include<math.h>

void eqn(void);
void eqn(void)
{
    printf("Equation 2nd degree\n");
    float a, b, c, delta;
    float x1, x2, x;
    
    printf("Entre a : ");
    int __halt__a_ = scanf("%f", &a);
    while(1){
        if(__halt__a_){
            break;
        }else{
            printf("Entre a : ");
            __halt__a_ = scanf("%f", &a);
            return (0);
        }
    }

    printf("Entre b : ");
    scanf("%f", &b);
    printf("Entre c : ");
    scanf("%f", &c);

    delta = (b * b) - (4 * a * c);
    float r_del = sqrt(delta);
    if(delta > 0){
        x1 = (- b - r_del)/(2 * a);
        x2 = (- b + r_del)/(2 * a);
        printf("Il y a deux solutions\n");
        printf("X1 = %f\n", x1);
        printf("X2 = %f\n", x2);

    }else if(delta == 0){
        x = -b / (2 * a);
        printf("il y a une seule solution\n");
        printf("X = %f\n", x);
    }else if(delta < 0){
        printf("les solutions sont imaginaire\n");
    }
}


int main(void){
    
    eqn();
    return (0);
}
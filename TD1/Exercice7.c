#include <stdio.h>

void max();
void max()
{
    int TAB[5];
    int input;
    for(int i = 0; i < 5; i++){
        scanf("%d", &input);
        TAB[i] = input;
    }
    int max = TAB[0];
    for(int i = 0; i < 5; i++){
        if(TAB[i] > max){
            max = TAB[i];
        }
    }
    printf("le maximal est %d\n", max);
    
}

int main(void){
    max();
    return (0);
}
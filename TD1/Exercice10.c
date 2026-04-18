#include <stdio.h>

void func();
void func()
{
    int N, n;
    printf("Entree le nombre max");
    scanf("%d", &N);
    printf("Entree le nombre de div");
    scanf("%d", &n);

    for(int i = 0; i < N; i++){
        if(i%n == 0){
            printf("le nombre est : %d\n", i);
        }
    }
}

int main(void){
    
    
    return (0);
}
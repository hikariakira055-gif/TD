#include <stdio.h>

void func();
void func()
{
    int N;
    printf("entree N : ");
    scanf("%d", &N);
    for(int i = 0; i < N; i++){
        if(i%2 == 0){
            printf(" les %d premier multiple de 2 : %d\n", N, i);
        }
    }
}

int main(void){
    func();
    return (0);
}
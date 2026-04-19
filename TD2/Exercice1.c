#include <stdio.h>

int sort(int *Tab);
int sort(int *Tab)
{
    int T[5];
    int tmp, input;
    
    for (int i = 0; i < 5; i++) {
        scanf("%d", &input);
        T[i] = input;
    }
    printf("---------------------------------------------\n");
    int max = T[0];
    for(int i = 0; i < 5; i++){
        if(T[i] > max){
            max = T[i];
        }
    }
    printf("--------------------------");
    printf("le max est %d",max);
}

int main(void){
    
    int T[5] = {1, 2, 3, 4, 5};
    sort(T);
    
    return(0);
}
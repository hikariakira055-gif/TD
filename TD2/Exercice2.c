#include<stdio.h>
int T[50];
int tmp, id;
int input;
int main(void){
    for (int i = 0; i < 50; i ++) {
        printf("enter a value");
        scanf("%d", &input);
        T[i] = input;
    }
    for(int i = 0; i < 50; i++){
        if(T[i + 1] < T[i]){
            tmp = T[i];
            id = i;
        }
    }
    printf("The max is %d at %d position", tmp, id);
  
    return (0);
}
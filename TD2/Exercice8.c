#include<stdio.h>

void func(void);
void func(void)
{
    int A[5] = {1, 5, 6, 0, 0};
    int min, max;
    int min_halt, max_halt;
    for(int i = 0;  i < 5; i ++){
        if(A[i] > A[i + 1]){
            min = A[i + 1];
        }
    }
    for(int i = 0;  i < 5; i ++){
        if(A[i + 1] > A[i]){
            max = A[i + 1];
        }
    }
    for (int i = 0; i < 5; i++) {
        if(A[i] == max){
            max_halt = i;
        }
    }
    for (int i = 0; i < 5; i++) {
        if(A[i] == min){
            min_halt = i;
        }
    }
    printf("the max is : %d at the position : %d", max, max_halt);
    printf("the min is : %d at the position : %d", min, min_halt);
}

int main(void){
    
    func();
    return (0);
}
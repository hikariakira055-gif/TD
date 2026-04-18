#include<stdio.h>
#include<stdlib.h>

int main(void){
    int  counter, is_here, _j_, __counter__;
    
    //int *A = (int *)malloc(N * sizeof(int));
    //int *_A_ = (int *)malloc(N * sizeof(int));
    //int *B = (int *)malloc((2 * N) * sizeof(int));
    //if(!A || !B || !_A_){printf("Error ! ");}
    int A[5] = {1, 2, 3, 4, 5};
    int _A_[5];
    int B[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    for(int i = 0; i < (2 * 5); i++){
        for(int j = 0; j < 5; j++){
            if(A[i] == B[j]){
                printf("Already here\n");
                counter++;
            }
        } 
        if(is_here){
            _A_[i] = A[i];
            is_here = 0;
        }
    }
    int *_B_ = (int *)malloc(((5 * 2) - counter) * sizeof(int));
    if(!_B_){printf("Error ! ");}
    if (sizeof(A) != sizeof(_A_)) {
        printf("All is not here ! ");
    }else {
        for(int i = 0; i < (5 * 2); i++){
            for(_j_ = 0; _j_ < 5; _j_++){
                if(A[i] == B[_j_]){
                    is_here = 1;
                    __counter__+=0;
                }else{
                    _B_[__counter__] = A[i];
                    __counter__++;
                }
            }
        }
    }
    return (0);
}
#include<stdio.h>
#include<stdlib.h>

void func(void);
void func(void)
{
    int T[5];
int counter, tmp, c;
int input;

    for (int i = 0; i < 5; i ++) {
        printf("enter a value");
        scanf("%d", &input);
        T[i] = input;
    }
    for(int i = 0; i < 5; i ++){
        if(T[i] == 0){
            counter++;  
        }
    }
    int *tab = (int *)malloc((5 - counter) * sizeof(int));
    if(!tab){printf("Error ! ");}

    for(int i = 0; i < 5; i ++){
        if(T[i] != 0){
            tab[c] = T[i];
            c++;
        }else if(T[i] == 0){
            c = c;
        }
    }
    for(int i = 0; i < (5 - counter); i++){
        printf("%d", tab[i]);
    }
}

int main(void){
    
    
    func();
    return (0);
}
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(void){
    char __input__[] = "bonbon";
    int n = strlen(__input__);
    char *input = (char * )malloc(n * sizeof(char));
    //input[n + 1] = '\0';
    int middle = n / 2;
    for(int i = 0; i < n; i++){
        input[i] = __input__[i];
    }
    //printf("%d", middle);
    int counter;
    for(int i = 0; i <= middle - 1; i++){
        if(input[i] == input[i + middle]){
            counter++;
        }
    }
    //int __middle__ = 
    //printf("%d", counter);
    //printf("%ld", strlen(input));
    if((2 * counter) == (int)strlen(input)){
        printf("thats a sqare word ! ");
    }else{printf("tha's not");}
    return (0);
}
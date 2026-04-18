#include <stdio.h>
#include <stdlib.h>

void set();
void set()
{
    char input[] = "";
    int input_to_int;
    while(1){
        printf("Enter a number : ");
        scanf("%s", input);
        input_to_int = atoi(input);
        if(input_to_int < 0){
        printf("%d est un nombre negatif\n", input_to_int);
    }else if(input_to_int > 0){
        printf("%d est un entier positif\n", input_to_int);
    }else {
        printf("Ce n'est pas un nombre ! \n");
        
    }
    }
}

int main(void){
    
    set();
    return (0);
}
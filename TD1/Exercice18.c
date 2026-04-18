/*
VARIABLE
    a, b, r REEL
DEBUT:
    AFFICHER("entree le nombre a : ")
    LIRE("%d", &a)
    AFFICHER("enree le nombre b : ")
    LIRE("%d", &b)

*/

#include <stdio.h>

void func();
void func()
{
     int a, b, r;
    
    printf("entree le nombre a : ");
    scanf("%d", &a);
    printf("enree le nombre b : ");
    scanf("%d", &b);
    r = a%b;
    while (r != 0) {
        
        a = b;
        b = r;
        r = a%b;
    }
    printf("%d\n", b);
}

int main(void){

   func();
    return (0);
}
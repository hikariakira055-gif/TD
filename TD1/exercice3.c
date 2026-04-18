#include <stdio.h>

void swi(void);
void swi(void)
{
    int a, b, c, tmp;

    a = 1, b = 2, c = 3;
    printf("%d", a);
    printf("%d", b);
    printf("%d", c);
    
    tmp = a;a = b;
    b = tmp;tmp =c;

    printf("%d", a);
    printf("%d", b);
    printf("%d", c);

}

int main(void){
    swi();
    return (0);
}
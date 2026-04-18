#include<stdio.h>
int T[5];
int tmp, id;
int input;
int max;
int main(void)
{

    for (int i = 0; i < 5; i ++)
     {
        printf("enter a value");
        scanf("%d", &input);
        T[i] = input;
    }
    for(int i = 0; i < 5; i++ )
    {
        printf("%d", T[i]);
    }
    max = T[0];
    for(int i = 0; i < 5; i++)
    {
        if(T[i] > max)
        {
            max = T[i];
            id = i;
        }
    }
    printf("The max is %d at %d position", max, (id + 1));
  
    return (0);
}
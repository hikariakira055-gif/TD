#include<stdio.h>
#include<stdlib.h>

int counter = 0, tmp, c, c_pos, cp, c_neg, cn;
int input;

void tri(void);
void tri(void)
{
    int *T = (int *)malloc(5 * sizeof(int));
    if(!T)
    {
        printf("Error ! ");
    }

    for (int i = 0; i < 5; i ++)
    {
        printf("enter a value");
        scanf("%d", &input);
        T[i] = input;
    }
    for (int i = 0; i < 5; i ++)
    {
        if(T[i] == 0)
        {
            counter++;  
        }
    }
    int *tab = (int *)malloc((5 - counter) * sizeof(int));
    if(!tab)
    {
        printf("Error ! ");
    }

    for (int i = 0; i < 5; i ++)
    {
        if(T[i] != 0)
        {
            tab[c] = T[i];
            c++;
        }
        else if(T[i] == 0)
        {
            c = c;
        }
    }
    for (int i = 0; i < (5 - counter); i++)
    {
        if(tab[i] > 0)
        {
            c_pos++;
        }
        else if(tab[i] < 0)
        {
            c_neg++;
        }
    }
    int *T_neg = (int *)malloc(c_neg * sizeof(int));
    int *T_pos = (int *)malloc(c_pos * sizeof(int));
    if(!T_neg || !T_pos)
    {
        printf("Error ! ");
    }
    
    for (int i = 0; i < (5 - counter); i++)
    {
        if(tab[i] < 0)
        {
            T_neg[cn] = tab[i];
            cn ++;
        }
        else if(tab[i] > 0)
        {
            T_pos[cp] = tab[i];
            cp ++;
        }
    }
    for (int i = 0; i < c_neg; i++)
    {
        printf("%d", T_neg[i]);
    }
    for (int i = 0; i < c_pos; i++)
    {
        printf("%d", T_pos[i]);
    }
    printf("\n");
    printf("-------------------------------------\n");

    int *tmp_tab = (int *)malloc((5 - counter) * sizeof(int));
    if(!tmp_tab)
    {
        printf("Error ! ");
    }
    tmp = 0;
    for (int i = 0; i < (5 - counter); i ++)
    {
        tmp_tab[i] = tab[(5 - counter) - (i + 1)];
    }
    for (int i = 0; i < (5 - counter); i++) 
    {
        tab[i] = tmp_tab[i];
    }
    for (int i = 0; i < (5 - counter); i++) 
    {
        printf("%d", tab[i]);
    }
    
}

int main(void)
{
    tri();
    return (0);
}
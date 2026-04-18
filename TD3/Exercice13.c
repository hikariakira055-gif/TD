#include <stdio.h>
#include <stdlib.h>
//triangle de Pascal
int main(void)
{
    int n;
    printf("Entree n : ");
    scanf("%d", &n);
    int *__tab__ = (int *)malloc(n+1 * sizeof(int));
    int *__tab__tmp = (int *)malloc(n+1 * sizeof(int));
    if(!__tab__ || !__tab__tmp)
    {
        printf("Error ! ");
    }
   
    for (int i = 0; i < n+1; i++)
    {
        
        
        
    }
    
    

    return(0);
}
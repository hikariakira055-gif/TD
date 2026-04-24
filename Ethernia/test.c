#include<stdio.h>
#include<stdlib.h>

void _add(float a,float b, float *c);
void _sub(float a,float b, float *c);
void _mult(float a,float b, float *c);
void _div(float a,float b, float *c);

void display(char **arg, int narg);
void display(char **arg, int narg)
{
    printf("nombre : %d \n", narg);
    printf("valeur arg1 : %s\n", arg[1]);
    printf("valeur arg2 : %s\n", arg[2]);
    printf("valeur arg3 : %s\n", arg[3]);

}
void _add(float a,float b, float *c)
{
    *c = a + b;
}
void _sub(float a,float b, float *c)
{
    *c = a - b;
}
void _mult(float a,float b, float *c)
{
    *c = a * b;
}
void _div(float a,float b, float *c)
{
    *c = a / b;
}

int op(char *op_code, float a, float b, int arg, int narg, char **__arg__);
int  op(char *op_code, float a, float b, int arg, int narg, char **__arg__)
{
    float result;
    if(arg == 4)
    {
        display(__arg__, narg);

        if(*op_code == '+')
        {
            _add(a, b, &result);
            printf(" Resultat = %f\n", result);
        }
        else if(*op_code == '-')
        {
            _sub(a, b, &result);
            printf(" Resultat = %f\n", result);
        }
        else if(*op_code == 'x')
        {
            _mult(a, b, &result);
            printf(" Resultat = %f\n", result);
        }
        else if(*op_code == '/')
        {
            _div(a, b, &result);
            printf(" Resultat = %f\n", result);
        }
    }
    else
    {
        printf("Argument error ! ");
        return (0);
    }
}




float mute(char *arg);
float mute(char *arg)
{
    if(arg)
    {
        float result = atof(arg);
        return (result);
    }
    
    
}
void display__(void);
void display__(void)
{
    printf("Operator v1.0\n");
    printf("In this mini calculator the operator used is :  \n");
    printf("     +       as addition\n");
    printf("     -       as subtraction\n");
    printf("     x       as multiplication not *\n");
    printf("     +       as division\n");
    printf("  \n");
    printf("     .       is used to a decimal value. Its 1.5 not 1,5\n");
    printf("  \n");
    printf("Add a blank space between the value and the operator\n");
    printf("  \n");
}

int main(int narg, char **arg)
{
   
    display__();
    op(arg[2], mute(arg[1]), mute(arg[3]), narg, narg, arg);
    
    return (0);
}
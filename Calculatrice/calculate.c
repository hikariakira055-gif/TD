#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>


//       global variable 
char func[1024];
char func__[1024];
char ini[1024];
float x;
int fx_len = 0;
float y;


char number[30];
int __num__;

int all_number[100];
char all_op[100];
int printf_counter = 0;
int char_counter = 0;
char var_final;

//---------------------------------------------  bi-chaine initializer

void display(char **arg, int narg);
void display(char **arg, int narg)
{
    int c = 0;
    fx_len = strlen(arg[1]);
    x = atof(arg[5]);
    int len = strlen(arg[1]);

    if(narg != 6 || !arg[5])
    {
        printf("Erreur de syntax ! ");
        exit(1);
    }

    //printf("nombre : %d \n", narg);
    //printf("valeur arg1 : %s\n", arg[1]);
    //printf("valeur arg1 len : %d\n", fx_len);
    //printf("valeur arg2 : %s\n", arg[2]);
    //printf("valeur arg3 : %s\n", arg[3]);
    //printf("valeur arg5 : %s\n", arg[5]);

    //printf("Lenght : %d\n", strlen(arg[1]));

    

    char ma_variable = arg[3][0];

    for (int i = 0; i < strlen(arg[1]); i++)
    {

        func[i] = arg[1][i];

    }

    var_final = func[0]; 

    for (int i = 2; i < strlen(arg[1]); i++)
    {

        func__[c] = func[i];
        c++;

    }

    //printf("---------------------------------------\n");
    //printf("%f\n", x);
    //printf("---------------------------------------\n");

    int num;
    int __c__ = 0;
    int _c_ = 0;
    int _cc_ = 0;

    int total_counter = 0;
    
    for (int i = 0; i < strlen(arg[1]) - 2; i++)
    {

        if(isdigit(func__[i]))
        {

            number[__c__] = func__[i];
            number[__c__ + 1] = '\0';
            __c__++;
            total_counter++;

        }

        else
        {  
            total_counter++;
            if(__c__ > 0)
            {

                num = atoi(number);
                //printf("%d ", num);
                all_number[_c_] = num;
                __c__ = 0;
                printf_counter++;
                _c_++;

            }
            
        }

        if(func__[i] == ma_variable)
        {

            //printf("%f ", x);
            all_number[_c_] = x;
            printf_counter++;
            __c__ = 0;
            _c_++;

        }

        if(func__[i] == '+' || func__[i] == '-' || func__[i] == '*' ||func__[i] == '/')
        {

            all_op[_cc_] = func__[i];
            all_op[_cc_+1] = '\0';
            _cc_++;
            char_counter++;

        }
        
    }
    if(__c__ > 0)
    {

        num = atoi(number);
        //printf("%d ", num);
        all_number[_c_] = num;
        printf_counter++;
        __c__ = 0;
        _c_++;

    }
    
    for (int i = 0; i < strlen(arg[1]) - 2; i++)
    {

        //printf("%d \n", all_number[i]);
        //printf("%c ", all_op[i]);

    }

    //printf("\n");

    for (int i = 0; i < printf_counter; i++)
    {

        //printf("%d ", all_number[i]);
        //printf("%c ", all_op[i]);

    }
    
    //printf("\n");
    
    // On ajoute le "* 1"
all_number[printf_counter] = 1;
all_op[char_counter] = '*';
printf_counter++;
char_counter++;

// On ajoute le "+ 0"
all_number[printf_counter] = 0;
all_op[char_counter] = '+';
printf_counter++;
char_counter++;

// On ferme la chaîne d'opérateurs proprement
all_op[char_counter] = '\0';




}

void operation(int *number, char *op, int num_size, int op_size); // traitement des 2 chaine
void operation(int *number, char *op, int num_size, int op_size)
{

    //##############################################################################################################

    //--------------------------------------Gestion de l'operation division prioriter N°1

    //##############################################################################################################


    int is_divide;int is_mult;int is_add;int sub;
    float *value = (float*)malloc(num_size * sizeof(float));
    char *op__ = (char*)malloc(op_size * sizeof(char));
    
    for(int k = 0; k < op_size; k++)    op__[k]=op[k];

    float div_result = 0.0;
    int number_of_divide=0;
    int dvs_ = 0;

    for (int  i = 0; i < num_size; i++)
    {

        if (*(op+i) == '/')
        {

            is_divide = 1;
           // printf("division : ");
            div_result = ((float)number[i] / (float)number[i+1]);
            //printf("%f \n", div_result);
            number_of_divide++;
            value[dvs_] = div_result;
            i++;

        }

        else
        {

            value[dvs_] = number[i];

        }

        dvs_++;

    }

    float *tmp = realloc(value, (num_size - number_of_divide) * sizeof(float));

    if (tmp == NULL) {
   
        //printf("Erreur : plus de mémoire !\n");
        free(value); 
        exit(1);

    }

    value = tmp;

    for (int  i = 0; i < (num_size - number_of_divide); i++)
    {

        //printf("%f  ", value[i]);

    }

    for (int i = 0; i < op_size; i++)
    {

        int j = i;

        if(*(op__+i) == '/')
        {

            for (int  j = i; j < op_size; j++)
            {

                op__[j] = op__[j+1];

            }

            i--;
            op_size--;

        }

    }
    
    char *tmp__ = realloc(op__, op_size*sizeof(char));

    if (tmp__ == NULL) 
    {

        
        printf("Erreur : plus de mémoire !\n");
        free(op__); 
        exit(1);

    }

    op__=tmp__;

    for (int  i = 0; i < op_size; i++)
    {

        //printf("%c  ", op__[i]);

    }

    //printf("\n");

    //##############################################################################################################

    //--------------------------------------Gestion de l'operation multiplication prioriter N°2

    //##############################################################################################################

    float *multipluxer = (float*)malloc((num_size - number_of_divide) * sizeof(float));
    float result;int c = 0;int mult_ = 0;int ___c___ = 0;int jump = 0;int al_jmp = 0;
    int div_n = 0;

    for (int i = 0; i < (num_size - number_of_divide); i++)
    {

        if(op__[i] == '*')
        {
            
            if(op__[i] == '*')
            {

                //printf("Mult ");
                mult_++;

            }

        }

        else
        {

            div_n++;
            multipluxer[___c___] = mult_;
            mult_=0;
           // printf("Other ");
            ___c___++;

        }
        
    }

    for (int i = 0; i < div_n; i++)
    {

        //printf("%f ", multipluxer[i]);

    }

    //printf("\n");

    float *value1 = (float*)malloc((num_size - number_of_divide) * sizeof(float));
    char *op__1 = (char*)malloc(op_size * sizeof(char));
    int halt = 0;
    float result___ = 1.0;
    int saut;int ____c____ = 0;int counter____ = 0;

    for (int i = 0; i < (num_size - number_of_divide - 1); i++)
    {

        if(op__[i] == '*')
        {   

            result___ = 1.0;
            for (int j = i; j <= (i + multipluxer[halt]); j++)
            {

                result___ *= value[j];
                value1[____c____] = result___;  

            }

            counter____++;
            
            
            saut = (int)multipluxer[halt];
            i += (saut - 1);
            halt++;
            ____c____++;
        }

        else
        {

            value1[____c____] = value[i+1];
            counter____++;

        }

        //printf("mutliplication : %f\n", result___);
        result___ = 1.0;
        
    }

    //printf("\n");


    for (int i = 0; i < counter____; i++)
    {

        //printf("%f \n", value1[i]);

    }

    int unit_val = strlen(op__);

    for (int i = 0; i < unit_val; i++)
    {

        int j = i;

        if(*(op__+i) == '*')
        {

            for (int  j = i; j < unit_val; j++)
            {

                op__[j] = op__[j+1];

            }

            i--;
            unit_val--;

        }

    }

    // printf("\n");


    char *____tmp__ = realloc(op__, (unit_val)*sizeof(char));

    if (____tmp__ == NULL) 
    {
        
        printf("Erreur : plus de mémoire !\n");
        free(op__); 
        exit(1);

    }

    op__=____tmp__;

    for (int i = 0; i < unit_val; i++)
    {

        //printf("%c ", op__[i]);

    }

    //printf("\n");

    //##############################################################################################################

    //--------------------------------------Gestion de l'operation +/- prioriter N°3

    //##############################################################################################################


    for (int i = 0; i < strlen(op__); i++)
    {

        if(op__[i] == '-')
        {

            value1[i + 1] *= -1;

        }

        else 
        {
            value1[i + 1] *= 1;
        }

    }

    for (int i = 0; i < (strlen(op__) + 1); i++)
    {

        //printf("%f \n", value1[i]);

    }

    float Summ = 0;

    for (int i = 0; i < (strlen(op__) + 1); i++)
    {

        Summ += value1[i];

    }

    printf(" %c  =  %f",var_final ,Summ);
    
    
    
    
    
}


int main(int narg, char **arg)
{

    display(arg, narg);
    operation(all_number, all_op, printf_counter, char_counter);
    
    return (0);
}


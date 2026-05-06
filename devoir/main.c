#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// afficher tout les lignes divisible par 3       C'est fait
// 5 ---- devient v                               C'est fait
// statistique nombre de modification             C'est fait
// nombre des caractere                           C'est fait
//inverser le fichier et les caractere

char value1[100];
int mod_counter = 0;
int value = 0;

int char_number = 0;

void line_read(char *name);
void file_write(char *name);
int first(int a);
void write_line(char *name, char *input);
void __clear__(char *name);
void another_read(char *name);
void char_count(char *name);
void invert(char *name);
/*void write_invert(void);

void write_invert(void)
{
    FILE *file = fopen("result.txt", "w");
    if(!file)
    {
        printf("Error ! ");
        exit(0);
    }



}*/
void char_count(char *name)
{
    char nn[10];
    char number[30];
    FILE *file = fopen(name, "r");

    if(!file)
    {
        printf("Error while open the file");
        exit (0);
    }

    while (fscanf(file, "%s %s", nn, number) == 2)
    {
        char_number += strlen(nn);
        char_number += strlen(number);
    }

    printf("Le nombre de charactere dans ce fichier est : %d", char_number);

    fclose(file);

}

void __clear__(char *name)
{
    FILE *file = fopen(name, "w");
    if(!file)
    {
        printf("Error lors de l'ouverture du fichier");
        exit(0);
    }


    fprintf(file, "");

    fclose(file);
}

void write_line(char *name, char input[20])
{
    FILE *file = fopen(name, "a");
    if(!file)
    {
        printf("Error lors de l'ouverture du fichier");
        exit(0);
    }


    fprintf(file, "number %s\n", input);

    fclose(file);
}

void another_read(char *name)
{
    __clear__("backup.txt");
    FILE *file = fopen(name, "r");
    char ___a___[100];
    char aaa[100];
    char __a[20];

    if(!file)
    {
        printf("Error while openning the file ! ");
        exit(0);
    }
    
    while(fscanf(file, "%s %s", aaa, __a) == 2)
    {
        
        
        printf("%s \n", __a);

        for (int i = 0; __a[i] != '\0'; i++)
        {
            if(__a[i] == '5')
            {
                __a[i] = 'v';
                mod_counter++;
            }
            
        }
        write_line("backup.txt", __a);

    }

    printf("Le nombre de modification : %d\n", mod_counter);
    fclose(file);

}

int first(int a)
{
    
    int i = 2;
    while(i < (a - 1))
    {
        if((a % i) == 0)
        {
            return (0);
        }
        i++;
    }
    return (1);
    
}

void file_write(char *name)
{
    FILE *file = fopen(name, "w");

    if(file == NULL)
    {
        printf("Error cannot open the file");
        exit(0);
    }
    int i = 0;
    int count = 0;
    printf("Entree le nombre de n premier nombre (n) : ");
    scanf("%d", &value);
    while (count < value)
    {
        if(first(i))
        {
            fprintf(file, "number %d\n", i);
            count++;
        }
        
        i++;
    }
    
    

    fclose(file);
}

void line_read(char *name)
{

    FILE *file = fopen(name, "r");

    if(!file)
    {
        printf("Error d'ouverture de fichier ! ");
        exit(0);
    }

    
    int    a = 0;
    int counter = 1;

    while (fscanf(file, "%s %d", value1, &a) == 2)
    {
        
        
        if(counter % 3 == 0)
        {
            printf(" les valeurs sont :        %s             %d\n", value1, a);
        }
        

        counter++;
    }
    
    
    
    fclose(file);
    

}

void invert(char *name)
{
    char none[100];
    char value[20];

    char all[50][20];
    
    FILE *file = fopen(name, "r");
    
    if(!file)
    {
        printf("Error ! ");
        exit (0);
        
    }
    
    int iterrator = 0;
    int i = 0;
    
    __clear__("result.txt");
    while (fscanf(file, "%s %s", none, value) == 2)
    {
        int j = 0;int j1 = 0;
        while( value[j] != '\0' )
        {
            j++;
        }
        
        j1 = j;
        
        while ( j1 > 0 )
        {
            all[iterrator][j - j1] = value[j1 - 1];
            j1--;
        }
        
       
        all[iterrator][j] = '\0';
        iterrator++;
    }



    int a = iterrator-1;
    while (a > 0)
    {
        write_line("result.txt", all[a]);
        a--;
    }
    

    fclose(file);
}

int main(void)
{
    file_write("result.txt");
    line_read("result.txt");
    another_read("result.txt");
    char_count("result.txt");
    invert("backup.txt");
    return (0);
}
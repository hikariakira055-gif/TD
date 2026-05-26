#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NAME_LEN 1024
#define OTHER_NAME_LEN 1024
#define ADDR 1024


typedef struct Etudiant
{
    
    char name[NAME_LEN];
    char othername[OTHER_NAME_LEN];
    char adress[ADDR];
    char level[5];
    char birth_date[100];

    
}Etudiant;




void get_info(Etudiant person);
void sort_by_name(void);
void sort_by_other_name(void);
void clear(void);
int string_cmp(char *word1, char *word2);
void search(void);
void mod(void);
int line(void);




int line(void)
{
    FILE * file = fopen("liste.txt", "r");

    if(!file)
    {
        printf("There is an Error while openning the file ! ");
    }
    char just[5][50];
    int i = 0;
    int gold;
    while(fscanf(file, "%s %s %s %s %s", just[0], just[1], just[2], just[3], just[4]) == 5)
    {
        i++;
    }
    fclose(file);
    return (i);
}

void mod(void)
{
    char reference[100];
    FILE *data_file =fopen("liste.txt", "r");

    if(!data_file)
    {
        printf("There is an error while openeing the data file ! ");
    }

    int i__ = 0;
    Etudiant *ptr = (Etudiant * )malloc(line()  * sizeof(Etudiant));
    while(fscanf(data_file, "%s %s %s %s %s", ptr[i__].level, ptr[i__].name, ptr[i__].othername, ptr[i__].adress, ptr[i__].birth_date) == 5)
    {

        i__++;

    }
    
    fclose(data_file);

    
    char othername[100];
    int id = 0;

    printf("Enter votre prenom : ");
    scanf("%s", othername);

    for (int i = 0; i < i__; i++)
    {
        if(strncmp(othername, ptr[i].othername, 10) == 0)
        {
            printf("Nom : %s\n", ptr[i].name);
            printf("Prenom : %s\n", ptr[i].othername);
            printf("Localisation : %s\n", ptr[i].adress);
            printf("Niveaux : %s \n", ptr[i].level);
            printf("Date de naissance : %s \n", ptr[i].birth_date);
            id = i;
        }
        
    }

    Etudiant aleatoire;

    
    printf("═════════════════ VEUILLEZ Entrez vos nouvelle information personnel ═════════════════════\n");
    printf("\n");
    printf("                Entrez Votre nom : ");
    scanf("%s", &aleatoire.name);
    printf("                Entrez votre prenom : ");
    scanf("%s", &aleatoire.othername);
    printf("                Entrez votre adress : ");
    scanf("%s", &aleatoire.adress);
    printf("                Entrez votre niveaux : ");
    scanf("%s", &aleatoire.level);
    printf("                Entrez votre date de naissance (dd/mm/yy) : ");
    scanf("%s", &aleatoire.birth_date);
    printf("\n");
    printf("══════════════════════════════════ Confirmer pour %s ═══════════════════════════════════════\n", aleatoire.name);

    ptr[id] = aleatoire;


    //----------------------------Data base update---------------------------------


    FILE *data_file1 = fopen("liste.txt", "w");

    if(!data_file1)
    {
        printf("There is an error ! ");
    }

    for (int k = 0; k < i__; k++)
    {
        fprintf(data_file1, "%s %s %s %s %s\n", ptr[k].level, ptr[k].name, ptr[k].othername, ptr[k].adress, ptr[k].birth_date);
    }

    fclose(data_file1);

    printf("\n");
    printf("Done ! \n");


    //-----------------------------------------------------------------------------


}

void search(void)
{
    char reference[100];
    FILE *data_file =fopen("liste.txt", "r");

    if(!data_file)
    {
        printf("There is an error while openeing the data file ! ");
    }

    int i__ = 0;
    Etudiant *ptr = (Etudiant * )malloc(line()  * sizeof(Etudiant));
    while(fscanf(data_file, "%s %s %s %s %s", ptr[i__].level, ptr[i__].name, ptr[i__].othername, ptr[i__].adress, ptr[i__].birth_date) == 5)
    {

        i__++;

    }
    
    fclose(data_file);

    printf("Search by \n");
    printf("(1)       search by name\n");
    printf("(2)       search by othername\n");
    printf("(3)       search by adress\n");
    printf("(4)       search by Level\n");

    int choose = 0;

    printf("Entrer your choise : ");
    scanf("%d", &choose);

    printf("Entrer your reference : ");
    scanf("%s", reference);

    if(choose == 1)
    {
        

        for (int i = 0; i < i__; i++)
        {
            
            if(strcmp(reference, ptr[i].name) == 0)
            {
                printf("Result of searching\n");
                printf("═════╣          Nom : %s\n", ptr[i].name);
                printf("═════╣          Prenom : %s\n", ptr[i].othername);
                printf("═════╣          Localisation : %s\n", ptr[i].adress);
                printf("═════╣          Niveaux : %s \n", ptr[i].level);
                printf("═════╣          Date de naissance : %s \n", ptr[i].birth_date);
            }
        }
    }
    else if(choose == 2)
    {
        for (int i = 0; i < i__; i++)
        {
            if(strcmp(reference, ptr[i].othername) == 0)
            {
                printf("Result of searching\n");
                printf("═════╣          Nom : %s\n", ptr[i].name);
                printf("═════╣          Prenom : %s\n", ptr[i].othername);
                printf("═════╣          Localisation : %s\n", ptr[i].adress);
                printf("═════╣          Niveaux : %s \n", ptr[i].level);
                printf("═════╣          Date de naissance : %s \n", ptr[i].birth_date);
            }
        }
    }
    else if(choose == 3)
    {
        for (int i = 0; i < i__; i++)
        {
            if(strcmp(reference, ptr[i].adress) == 0)
            {
                printf("Result of searching\n");
                printf("═════╣          Nom : %s\n", ptr[i].name);
                printf("═════╣          Prenom : %s\n", ptr[i].othername);
                printf("═════╣          Localisation : %s\n", ptr[i].adress);
                printf("═════╣          Niveaux : %s \n", ptr[i].level);
                printf("═════╣          Date de naissance : %s \n", ptr[i].birth_date);
            }
        }
    }
    else if(choose == 4)
    {
        for (int i = 0; i < i__; i++)
        {
            if(strcmp(reference, ptr[i].level) == 0)
            {
                printf("Result of searching\n");
                printf("═════╣          Nom : %s\n", ptr[i].name);
                printf("═════╣          Prenom : %s\n", ptr[i].othername);
                printf("═════╣          Localisation : %s\n", ptr[i].adress);
                printf("═════╣          Niveaux : %s \n", ptr[i].level);
                printf("═════╣          Date de naissance : %s \n", ptr[i].birth_date);
            }
        }
    }
    else 
    {
        printf("Invalid choise ! \n");
    }
}


int string_cmp(char *word1, char *word2) // a rectifier !
{
    int __val__ = 0;
    int i = 0;
    while(word1[i] != '\0')
    {
        i++;
    }
    int j = 0;
    while(word2[j] != '\0')
    {
        j++;
    }

    int halt = 0;

    while(word1[halt] != '\0' || word2[halt] != '\0')
    {
        if(word1[halt] == word2[halt])
        {
            halt++;
        }
        else
        {
            if(word1[halt] < word2[halt])
            {
                //printf("%s est plus petit que %s", word1, word2);
                __val__ = 1;
            }
            else 
            {
                //printf("%s est plus petit que %s", word2, word1);
                __val__ = 0;
            }
            break;
        }
    }
    return (__val__);
}

void clear(void)
{
    FILE *file = fopen("liste.txt", "w");

    if(!file)
    {
        printf("There is na error while openeing the file ! ");
    }

    fprintf(file, "");

    fclose(file);

}

void get_info(Etudiant person)
{
    printf("═════════════════ VEUILLEZ Entrez vos information personnel ═════════════════════\n");
    printf("\n");
    printf("                Entrez Votre nom : ");
    scanf("%s", &person.name);
    printf("                Entrez votre prenom : ");
    scanf("%s", &person.othername);
    printf("                Entrez votre adress : ");
    scanf("%s", &person.adress);
    printf("                Entrez votre niveaux : ");
    scanf("%s", &person.level);
    printf("                Entrez votre date de naissance (dd/mm/yy) : ");
    scanf("%s", &person.birth_date);
    printf("\n");
    printf("══════════════════════════════ Confirmer pour %s ════════════════════════════════\n", person.name);

    FILE *data_file = fopen("liste.txt", "a");

    if(!data_file)
    {
        printf("There is an error ! ");
    }

    fprintf(data_file, "%s %s %s %s %s\n", person.level, person.name, person.othername, person.adress, person.birth_date);

    fclose(data_file);

    printf("\n");
    printf("Voila %s est enregistre ! \n", person.othername);

}

void sort_by_name(void)
{
    

    FILE *data_file =fopen("liste.txt", "r");

    if(!data_file)
    {
        printf("There is an error while openeing the data file ! ");
    }

    int i__ = 0;
    Etudiant *ptr = (Etudiant * )malloc(line()  * sizeof(Etudiant));
    while(fscanf(data_file, "%s %s %s %s %s", ptr[i__].level, ptr[i__].name, ptr[i__].othername, ptr[i__].adress, ptr[i__].birth_date) == 5)
    {

        i__++;

    }
    
    int _i_ = 0;
    
    Etudiant temporaire;
    
    int cursor = 0;
    for(int i = 0; i < i__; i++)
    {
        for (int j = i+1; j < i__; j++)
        {
            if(string_cmp(ptr[i].name, ptr[j].name) == 0)
            {
                temporaire = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temporaire;
            }
           
        }
        
    }
    
    fclose(data_file);

    
    for (int i = 0; i < i__; i++)
    {
        printf("%s\n", ptr[i].name);
    }
    //traitement 

   
}

void sort_by_other_name(void)
{
    FILE *data_file =fopen("liste.txt", "r");

    if(!data_file)
    {
        printf("There is an error while openeing the data file ! ");
    }

    int i__ = 0;
    Etudiant *ptr = (Etudiant * )malloc(line()  * sizeof(Etudiant));
    while(fscanf(data_file, "%s %s %s %s %s", ptr[i__].level, ptr[i__].name, ptr[i__].othername, ptr[i__].adress, ptr[i__].birth_date) == 5)
    {

        i__++;

    }
    
    int _i_ = 0;
    
    Etudiant temporaire;
    
    int cursor = 0;
    for(int i = 0; i < i__; i++)
    {
        for (int j = i+1; j < i__; j++)
        {
            if(string_cmp(ptr[i].othername, ptr[j].othername) == 0)
            {
                temporaire = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temporaire;
            }
           
        }
        
    }
    
    fclose(data_file);

    
    for (int i = 0; i < i__; i++)
    {
        printf("%s\n", ptr[i].othername);
    }
    //traitement 

}


int main(void)
{
    
    Etudiant Saitama;
    char input[1024];
    while(1)
    {
        printf(":? ");
        scanf("%s", &input); 

        if(strncmp(input, "close", 5) == 0)
        {
            exit (0);
        }
        else if(strncmp(input, "register", 5) == 0)
        {
           get_info(Saitama);
        }
        else if(strncmp(input, "sort_n", 6) == 0)
        {
            sort_by_name();
        }
        else if(strncmp(input, "clear", 5) == 0)
        {
            clear();
        }
        else if(strncmp(input, "sort_on", 5) == 0)
        {
            sort_by_other_name();
        }
        else if(strncmp(input, "search", 5) == 0)
        {
            search();
        }
        else if(strncmp(input, "modify", 5) == 0)
        {
            mod();
        }
        else 
        {
            printf("Ohhhh %s is not a command ! \n", input);
        }

    }
        
    //string_cmp("Kuro", "Kuri");
    return (0);
}
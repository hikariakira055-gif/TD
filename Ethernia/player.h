#ifndef PLAYER_H
#define PLAYER_H


typedef struct Player
{
    int PV;
    char name[100];
}Player;


typedef struct Inventory
{
    char objects[5][100];
    int number;
    int sec[5];
}Inventory;

extern Inventory inventory;
extern Player player;

void init_player(void);
void draw_info(void);

void draw_inventory(void);



#endif
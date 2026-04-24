#include "raylib.h"
#include "player.h"
#include<stdio.h>


Player player;
Inventory inventory;



void init_player(void)
{
    player.PV = 100;
}
void draw_info(void)
{

    if(IsKeyPressed(KEY_O))
    {
        player.PV -= 1;
    }

    char c[100];
    sprintf(c, "%d", player.PV);
    DrawText("/ 100", 1050, 20, 20, RED);
    DrawText(c, 1000, 20, 20, RED);

}
void draw_inventory(void)
{
    char object[2][100] = {"Wood", "Rock"};

}
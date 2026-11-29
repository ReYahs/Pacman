#include <iostream>
#include <stdio.h>
#include "player.h"
#include "Maps.h"
#include "Score.h"
#include "ghost.h"
using namespace std;
#define PLAYER_COLOR "\033[33m" //Yelow
#define RESET_COLOR  "\033[0m"  //Reset
#define Ghost_COLOR "\033[31m"  //Red
#define Ghost_COLOR2 "\033[36m" //Cyan
#define Ghost_COLOR3 "\033[35m" //Magenta

int playerX = 10;
int playerY = 9;

// void playervisualize() {
//     printf(PLAYER_COLOR "C(%d, %d)\n" RESET_COLOR, playerX, playerY);
// }

void movePlayer(char direction) {
    checkTeleport(playerX, playerY);
    if ((playerX == ghost1X && playerY == ghost1Y) || (playerX == ghost2X && playerY == ghost2Y) || (playerX == ghost3X && playerY == ghost3Y)){
        printf("Game Over! You were caught by a ghost.\n");
        exit(0);
    }
    else {
        switch (direction) {
            case 'w':
                if (playerY > 0 && mapData[playerY - 1][playerX] != '#') {
                    playerY--;
                }
                break;
            case 's':
                if (playerY < H - 1 && mapData[playerY + 1][playerX] != '#'){
                    playerY++;
                }
                break;
            case 'a':
                if (playerX > 0 && mapData[playerY][playerX - 1] != '#') {
                    playerX--;
                }
                break;
            case 'd':
                if (playerX < W - 1 && mapData[playerY][playerX + 1] != '#') {
                    playerX++;
                }
                break;
        }
    }
}

void drawPlayeronMap(enum level lvl) {
    for (int y = 0; y < H; y++) {
        for (int x = 0; x < W; x++) {
            if (x == playerX && y == playerY) {
                printf(PLAYER_COLOR "C" RESET_COLOR);
            }    
            else if (x == ghost1X && y == ghost1Y) {
                printf(Ghost_COLOR "G" RESET_COLOR);
            }
            else if (x == ghost2X && y == ghost2Y) {
                printf(Ghost_COLOR2 "G" RESET_COLOR);
            }
            else if (x == ghost3X && y == ghost3Y) {
                printf(Ghost_COLOR3 "G" RESET_COLOR);
            }
            else {
                printf("%c", mapData[y][x]);
            }
        }
        printf("\n");
    }
    printf("Score: %d\n", GameScore(lvl));

   
}
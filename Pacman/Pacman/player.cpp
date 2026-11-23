#include <iostream>
#include <stdio.h>
#include "player.h"
#include "Maps.h"
using namespace std;
#define PLAYER_COLOR "\033[33m"
#define RESET_COLOR  "\033[0m"

int playerX = 0;
int playerY = 0;

// void playervisualize() {
//     printf(PLAYER_COLOR "C(%d, %d)\n" RESET_COLOR, playerX, playerY);
// }

void movePlayer(char direction) {
    switch (direction) {
        case 'w':
            playerY--;
            break;
        case 's':
            playerY++;
            break;
        case 'a':
            playerX--;
            break;
        case 'd':
            playerX++;
            break;
    }
}

void drawPlayeronMap(enum level lvl) {
    for (int y = 0; y < H; y++) {
        for (int x = 0; x < W; x++) {

            if (x == playerX && y == playerY) {
                printf(PLAYER_COLOR "C" RESET_COLOR);
            }
            else {
                printf("%c", mapData[y][x]);
            }
        }
        printf("\n");
    }
}
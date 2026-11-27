#include <iostream>
#include <stdio.h>
#include "player.h"
#include "Maps.h"
#include "Score.h"
using namespace std;
#define PLAYER_COLOR "\033[33m"
#define RESET_COLOR  "\033[0m"

int playerX = 10;
int playerY = 9;

// void playervisualize() {
//     printf(PLAYER_COLOR "C(%d, %d)\n" RESET_COLOR, playerX, playerY);
// }

void movePlayer(char direction) {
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
	printf("Score: %d\n", GameScore(lvl));
    
}
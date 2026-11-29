#include <iostream>
#include <stdio.h>
#include "player.h"
#include "Maps.h"
#include "Score.h"
#include "ghost.h"
#include <chrono>
using namespace std;
#define PLAYER_COLOR "\033[33m" //Yelow
#define RESET_COLOR  "\033[0m"  //Reset
#define Ghost_COLOR "\033[31m"  //Red
#define Ghost_COLOR2 "\033[36m" //Cyan
#define Ghost_COLOR3 "\033[35m" //Magenta
#define Ghost_BLUE "\033[34m"  //Blue

const int OriginalPlayerX = 10;
const int OriginalPlayerY = 9;

bool blueMode = false;
std::chrono::steady_clock::time_point blueModeEnd;
int playerX = OriginalPlayerX;
int playerY = OriginalPlayerY;

// void playervisualize() {
//     printf(PLAYER_COLOR "C(%d, %d)\n" RESET_COLOR, playerX, playerY);
// }

bool movePlayer(char direction) {
    checkTeleport(playerX, playerY);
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
    if ((playerX == ghost1X && playerY == ghost1Y) || (playerX == ghost2X && playerY == ghost2Y) || (playerX == ghost3X && playerY == ghost3Y)){ //bluemode na duchovy přidá 200 na skóre
        if(blueMode){
            if (playerX == ghost1X && playerY == ghost1Y) {
                score = score + 200;
                ghost1X = 9;
                ghost1Y = 5;
            }
            else if (playerX == ghost2X && playerY == ghost2Y) {
                score = score + 200;
                ghost2X = 10;
                ghost2Y = 5;
            }
            else if (playerX == ghost3X && playerY == ghost3Y) {
                score = score + 200;
                ghost3X = 11;
                ghost3Y = 5;
            }
        }
        else{
            printf("Game Over! You were caught by a ghost.\n");
            UlozScore();
            return false;
        }
    }
    return true;
}

bool bluemode(){
    if (mapData[playerY][playerX] == 'o') {
        blueModeEnd = std::chrono::steady_clock::now() + std::chrono::seconds(5);
        blueMode = true;
    }
    else if (blueMode && std::chrono::steady_clock::now() >= blueModeEnd) {
        blueMode = false;
    }
    return blueMode;
}

void drawPlayeronMap(enum level lvl) {
    for (int y = 0; y < H; y++) {
        for (int x = 0; x < W; x++) {
            if (x == playerX && y == playerY) {
                printf(PLAYER_COLOR "C" RESET_COLOR);
            }
            else if (blueMode){
                if (x == ghost1X && y == ghost1Y) {
                    printf(Ghost_BLUE "G" RESET_COLOR);
                }
                else if (x == ghost2X && y == ghost2Y) {
                    printf(Ghost_BLUE "G" RESET_COLOR);
                }
                else if (x == ghost3X && y == ghost3Y) {
                    printf(Ghost_BLUE "G" RESET_COLOR);
                }
                else {
                    printf("%c", mapData[y][x]);
                }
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
#include <iostream>
#include "player.h"
using namespace std;

int playerX = 0;
int playerY = 0;

void playervisualize() {
    cout << "C" << playerX << ", " << playerY << ")" << endl;
}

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
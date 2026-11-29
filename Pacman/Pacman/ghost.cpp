#include "ghost.h"
#include <random>
#include "Maps.h"
using namespace std;

const int OriginalGhost1X = 9;
const int OriginalGhost1Y = 5;
const int OriginalGhost2X = 10;
const int OriginalGhost2Y = 5;
const int OriginalGhost3X = 11;
const int OriginalGhost3Y = 5;

int ghost1X = OriginalGhost1X;
int ghost1Y = OriginalGhost1Y;
int ghost2X = OriginalGhost2X;
int ghost2Y = OriginalGhost2Y;
int ghost3X = OriginalGhost3X;
int ghost3Y = OriginalGhost3Y;

random_device rd;
mt19937 gen(rd());
uniform_int_distribution<> randomDirection(0, 3);

// void ghostvisualize() {
//     printf("G1(%d, %d) G2(%d, %d) G3(%d, %d)\n", ghost1X, ghost1Y, ghost2X, ghost2Y, ghost3X, ghost3Y);
// }


void checkTeleport(int& x, int& y){
    if (mapData[y][x] == '<') {
        x = 19;
    }
    else if (mapData[y][x] == '>') {
        x = 0;
    }
}
void moveGhost1(){
    checkTeleport(ghost1X, ghost1Y);
    int x = randomDirection(gen); // C# byl lepší tam byl random randint = (
    switch (x) {
        case 0:
            if (ghost1Y > 0 && mapData[ghost1Y - 1][ghost1X] != '#') {
                ghost1Y--;
            }
            break;
        case 1:
            if (ghost1Y < H - 1 && mapData[ghost1Y + 1][ghost1X] != '#') {
                ghost1Y++;
            }
            break;
        case 2:
            if (ghost1X > 0 && mapData[ghost1Y][ghost1X - 1] != '#') {
                ghost1X--;
            }
            break;
        case 3:
            if (ghost1X < W - 1 && mapData[ghost1Y][ghost1X + 1] != '#') {
                ghost1X++;
            }
            break;
    }
}
void moveGhost2(){
    checkTeleport(ghost2X, ghost2Y);
    int x = randomDirection(gen);
    switch (x) {
        case 0:
            if (ghost2Y > 0 && mapData[ghost2Y - 1][ghost2X] != '#') {
                ghost2Y--;
            }
            break;
        case 1:
            if (ghost2Y < H - 1 && mapData[ghost2Y + 1][ghost2X] != '#') {
                ghost2Y++;
            }
            break;
        case 2:
            if (ghost2X > 0 && mapData[ghost2Y][ghost2X - 1] != '#') {
                ghost2X--;
            }
            break;
        case 3:
            if (ghost2X < W - 1 && mapData[ghost2Y][ghost2X + 1] != '#') {
                ghost2X++;
            }
            break;
    }
}
void moveGhost3(){
    checkTeleport(ghost3X, ghost3Y);
    int x = randomDirection(gen);
    switch (x) {
        case 0:
            if (ghost3Y > 0 && mapData[ghost3Y - 1][ghost3X] != '#') {
                ghost3Y--;
            }
            break;
        case 1:
            if (ghost3Y < H - 1 && mapData[ghost3Y + 1][ghost3X] != '#') {
                ghost3Y++;
            }
            break;
        case 2:
            if (ghost3X > 0 && mapData[ghost3Y][ghost3X - 1] != '#') {
                ghost3X--;
            }
            break;
        case 3:
            if (ghost3X < W - 1 && mapData[ghost3Y][ghost3X + 1] != '#') {
                ghost3X++;
            }
            break;
    }
}
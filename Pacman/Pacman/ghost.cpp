#include <iostream>
#include "ghost.h"
#include <random>
using namespace std;

int ghost1X = 0;
int ghost1Y = 0;
int ghost2X = 0;
int ghost2Y = 0;
int ghost3X = 0;
int ghost3Y = 0;

random_device rd;
mt19937 gen(rd());
uniform_int_distribution<> randomDirection(0, 3);

void ghostvisualize() {
    cout << "G1(" << ghost1X << ", " << ghost1Y << ")" << endl;
    cout << "G2(" << ghost2X << ", " << ghost2Y << ")" << endl;
    cout << "G3(" << ghost3X << ", " << ghost3Y << ")" << endl;
}
void moveGhost1(){
    int x = randomDirection(gen); // C# byl lepší tam byl random randint = (
    switch (x) {
        case 0:
            ghost1Y--;
            break;
        case 1:
            ghost1Y++;
            break;
        case 2:
            ghost1X--;
            break;
        case 3:
            ghost1X++;
            break;
    }
}
void moveGhost2(){
    int x = randomDirection(gen);
    switch (x) {
        case 0:
            ghost2Y--;
            break;
        case 1:
            ghost2Y++;
            break;
        case 2:
            ghost2X--;
            break;
        case 3:
            ghost2X++;
            break;
    }
}
void moveGhost3(){
    int x = randomDirection(gen);
    switch (x) {
        case 0:
            ghost3Y--;
            break;
        case 1:
            ghost3Y++;
            break;
        case 2:
            ghost3X--;
            break;
        case 3:
            ghost3X++;
            break;
    }
}
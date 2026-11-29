#pragma once
#include "Maps.h"

extern int playerX;
extern int playerY;

// void playervisualize(void);
bool movePlayer(char direction);

void drawPlayeronMap(enum level lvl);
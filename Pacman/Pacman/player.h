#pragma once
#include "Maps.h"
#include <chrono>

extern int playerX;
extern int playerY;

extern const int OriginalPlayerX;
extern const int OriginalPlayerY;

extern bool blueMode;
extern std::chrono::steady_clock::time_point blueModeEnd;

// void playervisualize(void);
bool movePlayer(char direction);
bool bluemode();

void drawPlayeronMap(enum level lvl);
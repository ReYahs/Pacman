#pragma once

extern int ghost1X, ghost1Y, ghost2X, ghost2Y, ghost3X, ghost3Y;

extern const int OriginalGhost1X, OriginalGhost1Y, OriginalGhost2X, OriginalGhost2Y, OriginalGhost3X, OriginalGhost3Y;

//void ghostvisualize(void);
void moveGhost1(void);
void moveGhost2(void);
void moveGhost3(void);
void checkTeleport(int& x, int& y);

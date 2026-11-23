#pragma once

enum level { Prvni = 1, Druhy = 2, Treti = 3 };
int mapa(enum level lvl);

#define H 11
#define W 22

extern char mapData[H][W + 1];
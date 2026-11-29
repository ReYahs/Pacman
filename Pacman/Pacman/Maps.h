#pragma once

#define H 11
#define W 22

extern char mapData[H][W + 1];


enum level { Prvni = 1, Druhy = 2, Treti = 3 };
bool ZobrazeniTresen();

int mapa(enum level lvl);

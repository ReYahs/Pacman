#pragma once
#include "Maps.h"
#include "player.h"

extern int score;
extern int pocetTecek;

int GameScore(enum level lvl);
void VypsaniScore();
static int StartTecek(enum level lvl);
void NastavTecky(enum level lvl);
int LevelDokoncen(void);
enum level DalsiLevel(enum level lvl);
void LevelUpdate(enum level* lvl);
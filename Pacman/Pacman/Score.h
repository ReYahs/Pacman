#pragma once
#include "Maps.h"
#include "player.h"

struct ZaznamScore {
	char jmeno[20];
	int score;
	int poradi;
	struct ZaznamScore* dalsi;
};
extern int score;
extern int pocetTecek;

int GameScore(enum level lvl);
void VypsaniScore(int score);
void UlozScore();
static int StartTecek(enum level lvl);
enum level DalsiLevel(enum level lvl);

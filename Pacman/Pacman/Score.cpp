// Score, ukladani do souboru a zobrazeni
#include "Score.h"
#include "Maps.h"
#include "Menu.h"
#include <stdio.h>
#include <stdlib.h>
#include <chrono>

int score = 0;
int pocetTecek = 0;
static int StartTecek(enum level lvl) {
	switch (lvl) {
	case Prvni:
		pocetTecek = 94;
	case Druhy:
		pocetTecek = 95;
	case Treti:
		pocetTecek = 93;
	}
	return pocetTecek;
}

enum level DalsiLevel(enum level lvl) {
	switch (lvl) {
	case Prvni: return Druhy;
	case Druhy: return Treti;
	default:    return Treti;
	}
}

void LevelUpdate(enum level* lvl) {
	GameScore(*lvl);
	if (*lvl == Treti) {
		printf("Vsechny levely dokonceny!\n");
		VypsaniScore();
		exit(0);
	}
	*lvl = DalsiLevel(*lvl);
	StartTecek(*lvl);
}

// \r pro přepsávání řádku
int GameScore(enum level lvl) {
	char character = mapData[playerY][playerX];
	auto lastMove = std::chrono::steady_clock::now();
	// score v levelu
	// přidávání score ...

	// 10 bodu za každou .
	if (character == '.') {
		mapData[playerY][playerX] = ' ';
		score = score + 10;
		pocetTecek--;
	}
	// 100 za každý o => změna ghoustů
	else if (character == 'o') {
		mapData[playerY][playerX] = ' ';
		score = score + 100;
		pocetTecek--;
	}
	// 200 bodu za každého ducha modrého
	else if (character == 'G') { // modrý duch
		score = score + 200;
	}

	
	if (character == 'T')
	{
		mapData[playerY][playerX] = ' ';
		switch (lvl) {
			// 100 bodu za každou T (třešeň) lv 1
		case Prvni:
			score = score + 100;
			break;
			// 300 bodu za každou T (třešeň) lv 2
		case Druhy:
			score = score + 300;
			break;
			// 500 bodu za každou T (třešeň) lv 3
		case Treti:
			score = score + 500;
			break;
		}
		
	}
	// porovnávání s mapou 
	
	if (pocetTecek == 0) {
		LevelUpdate(&lvl);
		mapa(lvl);
	}
	
	return score;
}

void VypsaniScore() {
	char ZAPISscore[7] = "0"; // 6 číslic score
	sprintf(ZAPISscore, "%06d", score);

	char NazevTabulky[2][6] = { "Jmeno", "Score" };
	FILE* soubor;

	soubor = fopen("score.txt", "r"); //txt soubor v build složce
	// načtení score ze souboru
	char myString[100];

	fgets(myString, 100, soubor);


	fprintf(soubor, "%s %s\n", NazevTabulky[0], NazevTabulky[1]);
	fprintf(soubor, "%s %d\n", Username, score);
	// výpis score
	// 5 nejlepších score ... sorting mechanismus
	// (místo na 6. score, poslední se po sort vy,mazat)
	// problém s sort musíme podle něj i posunout jména hráčů
	fclose(soubor);
}
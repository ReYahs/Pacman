// Score, ukladani do souboru a zobrazeni
#include "Score.h"
#include "Maps.h"
#include "Menu.h"
#include "ghost.h"
#include "player.h"
#include <stdio.h>
#include <stdlib.h>
#include <chrono>

int score = 0;
int pocetTecek = 0;
bool uzZapsano = false;

int StartTecek(enum level lvl) {
	switch (lvl) {
	case Prvni:
		pocetTecek = 95;
		break;
	case Druhy:
		pocetTecek = 96;
		break;
	case Treti:
		pocetTecek = 94;
		break;
	}
	return pocetTecek;
}

enum level DalsiLevel(enum level lvl) {
	switch (lvl) {
	case Prvni: return Druhy;
	case Druhy: return Treti;
	case Treti: return Prvni;
	default:    return Treti;
	}
}

void UlozScore() {
	if (uzZapsano || score == 0) return;
	uzZapsano = true;
	VypsaniScore(score);
}

bool LevelUpdate(enum level* lvl) {
	*lvl = DalsiLevel(*lvl);
	StartTecek(*lvl);
	mapa(*lvl);
	ZobrazeniTresen();
	playerX = OriginalPlayerX;
	playerY = OriginalPlayerY;
	ghost1X = OriginalGhost1X;
	ghost1Y = OriginalGhost1Y;
	ghost2X = OriginalGhost2X;
	ghost2Y = OriginalGhost2Y;
	ghost3X = OriginalGhost3X;
	ghost3Y = OriginalGhost3Y;
	ZobrazenaTresen = false;
	OdpocetBezi = false;
	return true;
}



// \r pro přepsávání řádku
int GameScore(enum level& lvl) {
	char character = mapData[playerY][playerX];
	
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
	
	if (character == 'T')
	{
		mapData[playerY][playerX] = ' ';
		switch (lvl) {
			// 100 bodu za každou T (třešeň) lv 1
		case Prvni:
			score = score + 300;
			pocetTecek--;
			break;
			// 300 bodu za každou T (třešeň) lv 2
		case Druhy:
			score = score + 400;
			pocetTecek--;
			break;
			// 500 bodu za každou T (třešeň) lv 3
		case Treti:
			score = score + 500;
			pocetTecek--;
			break;
		}
		
	}
	// porovnávání s mapou 
	
	if (pocetTecek == 0) {
		if (!LevelUpdate(&lvl)) {
			return false;
		}
	}



	return score;
}

void VypsaniScore(int score) {
	struct ZaznamScore* noveScore;
	struct ZaznamScore* aktualni = NULL;
	struct ZaznamScore* zSouboru;
	struct ZaznamScore* pomocny;
	char ZeSouboru[64];
	char ZSoubJmeno[21];
	int ZSoubScore;
	FILE* soubor;

	noveScore = (struct ZaznamScore*)malloc(sizeof(struct ZaznamScore));
	if (noveScore == NULL) {
		printf("Chyba pameti!\n");
		return;
	}
	snprintf(noveScore->jmeno, sizeof(noveScore->jmeno), "%s", Username);
	noveScore->score = score;
	noveScore->poradi = 1;
	noveScore->dalsi = NULL;
	

	soubor = fopen("../../score.txt", "r"); //txt soubor v build složce
	if (soubor != NULL) {
		while (fgets(ZeSouboru, sizeof(ZeSouboru), soubor) != NULL) {
			if (sscanf(ZeSouboru, "%20s %d", ZSoubJmeno, &ZSoubScore) != 2) {
				continue;
			}
			zSouboru = (struct ZaznamScore*)malloc(sizeof(struct ZaznamScore));
			if (zSouboru == NULL) {
				printf("Chyba paměti\n");
				break;
			}
			snprintf(zSouboru->jmeno, sizeof(zSouboru->jmeno), "%s", ZSoubJmeno);
			zSouboru->score = ZSoubScore;
			zSouboru->poradi = 0;
			zSouboru->dalsi = NULL;
			// přidání na konec seznamu
			if (aktualni == NULL) {
				aktualni = zSouboru;
			}
			else {
				pomocny = aktualni;
				while (pomocny->dalsi != NULL) {
					pomocny = pomocny->dalsi;
				}
				pomocny->dalsi = zSouboru;
			}
		}
	
		fclose(soubor);
	}
	// načtení score ze souboru

	


	soubor = fopen("../../score.txt", "w"); // otevření souboru pro zápis
	if (aktualni == NULL || noveScore->score > aktualni->score) {
		noveScore->dalsi = aktualni;
		aktualni = noveScore;
	}
	else {
		pomocny = aktualni;
		while (pomocny->dalsi != NULL && pomocny->dalsi->score >= noveScore->score) {
			pomocny = pomocny->dalsi;
		}
		noveScore->dalsi = pomocny->dalsi;
		pomocny->dalsi = noveScore;
	}

	if (soubor != NULL) {
		fprintf(soubor, "Jmeno\tScore\n");   // hlavička, při čtení se přeskočí
	}

	pomocny = aktualni;
	for (int i = 0; i < 5 && pomocny != NULL; i++) {
		pomocny->poradi = i + 1;
		if (soubor != NULL) {
			fprintf(soubor, "%s\t%d\n", pomocny->jmeno, pomocny->score);
		}
		pomocny = pomocny->dalsi;
	}
	if (soubor != NULL) fclose(soubor);

	// uvolnění celého seznamu (noveScore je jeho součástí)
	while (aktualni != NULL) {
		pomocny = aktualni->dalsi;
		free(aktualni);
		aktualni = pomocny;
	}
}
// Score, ukladani do souboru a zobrazeni
#include "Score.h"
#include <stdio.h>

// \r pro přepsávání řádku
char* GameScore() {
	char score[10] = "0";
	// score v levelu
	// přidávání score ...



	// výpis score POD MAPOU ...
	printf("\rScore: %s", score);
	return 0;
}
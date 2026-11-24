// Score, ukladani do souboru a zobrazeni
#include "Score.h"
#include "Maps.h"
#include "Menu.h"
#include <stdio.h>

static int score = 0;
// \r pro přepsávání řádku
char* GameScore(char * character, enum level lvl) {
	
	// score v levelu
	// přidávání score ...

	// 10 bodu za každou .
	if (*character == '.') {
		*character = ' '; 
		score = score + 10;
	}
	// 100 za každý o => změna ghoustů
	else if (*character == 'o') {
		*character = ' ';
		score = score + 100;
	}
	// 200 bodu za každého ducha modrého
	else if (*character == 'G') { // modrý duch
		score = score + 200;
	}

	switch (lvl) {
		// 100 bodu za každou T (třešeň) lv 1
	case Prvni:
		if (*character == 'T')
		{
			*character = ' ';
			score = score + 100;
		}
		break;
		// 300 bodu za každou T (třešeň) lv 2
	case Druhy:
		if (*character == 'T')
		{
			*character = ' ';
			score = score + 300;
		}
		break;
		// 500 bodu za každou T (třešeň) lv 3
	case Treti:
		if (*character == 'T')
		{
			*character = ' ';
			score = score + 500;
		}
		break;
	}
	// porovnávání s mapou 

	char ZAPISscore[7] = "0"; // 6 číslic score
	sprintf(ZAPISscore, "%06d", score);

	// výpis score POD MAPOU ...
	printf("\rScore: %s", ZAPISscore);
	return ZAPISscore;
}

void VypsaniScore() {

	char NazevTabulky[2][6] = { "Jmeno", "Score" };
	FILE* soubor;

	soubor = fopen("score.txt", "a+");
	// načtení score ze souboru
	fprintf(soubor, "%s %s\n", NazevTabulky[0], NazevTabulky[1]);
	fprintf(soubor, "%s %d\n", Username, score);
	// výpis score
	// 5 nejlepších score ... sorting mechanismus
	// (místo na 6. score, poslední se po sort vy,mazat)
	// problém s sort musíme podle něj i posunout jména hráčů
	fclose(soubor);
}
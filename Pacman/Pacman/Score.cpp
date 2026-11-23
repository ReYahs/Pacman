// Score, ukladani do souboru a zobrazeni
#include "Score.h"
#include <stdio.h>

// \r pro přepsávání řádku
char* GameScore() {
	char score[7] = "0"; // 6 číslic score
	// score v levelu
	// přidávání score ...

	// 10 bodu za každou ·
	// 100 za každý o => změna ghoustů
	// 100 bodu za každou T (třešeň) lv 1
	// 300 bodu za každou T (třešeň) lv 2
	// 500 bodu za každou T (třešeň) lv 3
	// 200 bodu za každého ducha modrého
	// 
	// porovnávání s mapou 



	// výpis score POD MAPOU ...
	printf("\rScore: %s", score);
	return score;
}

void VypsaniScore(char * name, int score) {
	// načtení score ze souboru
	// výpis score
	// 5 nejlepších score ... sorting mechanismus
	// (místo na 6. score, poslední se po sort vy,mazat)
	// problém s sort musíme podle něj i posunout jména hráčů
}
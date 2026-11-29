// Menu, uživatelske jmeno
#include <stdio.h>
#include <string.h>
#include "Menu.h"

char Username[21];

char * menu(){
	
	printf("Zadejte uzivatelske jmeno (max. 20 znaku, bez mezer): ");
	scanf("%s", Username);
	while (strlen(Username) > 20 || strlen(Username) == 0) {
		printf("Uzivatelske jmeno je prilis dlouhe nebo prázdné. Zadejte znovu: ");
		scanf("%s", Username);
	}
	return Username;
}


void Barva() {

	const char *colour = "\033[38;5;31m";
	printf("%s", colour);
}
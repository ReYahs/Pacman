// Menu, uživatelske jmeno
#include <stdio.h>
#include <string.h>
#include "Menu.h"

char Username[21];

char * menu(){
	
	printf("Zadejte uzivatelske jmeno (max. 20 znaku): ");
	scanf("%s", Username);
	while (strlen(Username) > 20) {
		printf("Uzivatelske jmeno je prilis dlouhe. Zadejte znovu: ");
		scanf("%s", Username);
	}
	return Username;
}


void Barva() {

	const char *colour = "\033[38;5;31m";
	printf("%s", colour);
}
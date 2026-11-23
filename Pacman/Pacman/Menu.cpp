// Menu, uživatelske jmeno
#include <stdio.h>
#include <string.h>
#include "Menu.h"

char * menu(){
	char Username[21];
	printf("Zadejte uzivatelske jmeno (max. 20 znaku): ");
	scanf("%s", Username);
	while (strlen(Username) > 20) {
		printf("Uzivatelske jmeno je prilis dlouhe. Zadejte znovu: ");
		scanf("%s", Username);
	}
	return Username;
}

// barvy attribute = background * 16 + foreground 
void Barva() {
	
}
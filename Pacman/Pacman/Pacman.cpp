// Pacman.cpp: Definuje vstupní bod pro aplikaci.
//

#include "Pacman.h"
#include "player.h"
#include "ghost.h"
#include "Maps.h"
#include "Menu.h"
#include "Score.h"


using namespace std;

int main()
{
	char direction;
	playerX = 4;
	playerY = 4;

	enum level lvl; // Nastavení levelu na 1
	printf("Zadejte level (1, 2, 3): ");
	scanf("%d", &lvl);
	Barva(); // Nastavení barvy konzole ve windows  (z menu.cpp)
	drawPlayeronMap(lvl);
	while (1) {
        scanf(" %c", &direction);

        movePlayer(direction);

        drawPlayeronMap(lvl);
    }
    return 0;
}

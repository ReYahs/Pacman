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
	enum level lvl; // Nastavení levelu na 1
	printf("Zadejte level (1, 2, 3): ");
	scanf("%d", &lvl);
	//Barva(); // Nastavení barvy konzole ve windows  (z menu.cpp)
	menu();
	mapa(lvl);
	cout << "Hello CMake." << endl;
	return 0;
}

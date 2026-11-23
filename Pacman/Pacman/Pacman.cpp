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
	//Barva(); // Nastavení barvy konzole ve windows  (z menu.cpp)
	menu();
	mapa();
	cout << "Hello CMake." << endl;
	return 0;
}

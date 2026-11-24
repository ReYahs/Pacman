// Pacman.cpp: Definuje vstupní bod pro aplikaci.
//
#ifdef _WIN32
    #include <conio.h>
#else
    #include <termios.h>
    #include <unistd.h>
    #include <poll.h>
#endif

#include "Pacman.h"
#include "player.h"
#include "ghost.h"
#include "Maps.h"
#include "Menu.h"
#include "Score.h"


using namespace std;

char getInput() {
#ifdef _WIN32
   char ch = _getch();
   return ch;
#else
    struct termios oldt, newt;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

    char ch = getchar();

    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    return ch;
#endif
return 0;
}

int main()
{
	char direction;
	playerX = 4;
	playerY = 4;

	enum level lvl; // Nastavení levelu na 1
	printf("Zadejte level (1, 2, 3): ");
	scanf("%d", &lvl);
	Barva(); // Nastavení barvy konzole ve windows  (z menu.cpp)
    menu();
    

	printf("\033[2J\033[H");
	while (1) {
    #ifdef _WIN32
        if (_kbhit()) {
            direction = _getch();
        }
    #else
        struct pollfd pfd;
        pfd.fd = STDIN_FILENO;
        pfd.events = POLLIN;

        if (poll(&pfd, 1, 0) > 0 && (pfd.revents & POLLIN)) {
            direction = getchar();
        }
    #endif

    movePlayer(direction);

    printf("\033[2J\033[H");
    drawPlayeronMap(lvl);
    fflush(stdout);
}
}

// Pacman.cpp: Definuje vstupní bod pro aplikaci.
//
#ifdef _WIN32
    #include <conio.h>
#else
    #include <termios.h>
    #include <unistd.h>
    #include <poll.h>
#endif

#include <chrono>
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
}

int main()
{
	char direction = 'd';

	enum level lvl; // Nastavení levelu na 1
    lvl = Prvni;
    StartTecek(lvl);   
    mapa(lvl);
	Barva(); // Nastavení barvy konzole ve windows  (z menu.cpp)
    menu();
 
    #ifndef _WIN32
        struct termios oldt, newt;

        tcgetattr(STDIN_FILENO, &oldt);
        newt = oldt;
        newt.c_lflag &= ~(ICANON | ECHO);
        newt.c_cc[VMIN] = 0;
        newt.c_cc[VTIME] = 0;
        tcsetattr(STDIN_FILENO, TCSANOW, &newt);
    #endif

	printf("\033[2J\033[H");
    auto lastMove = std::chrono::steady_clock::now();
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

    auto now = std::chrono::steady_clock::now();

    if (now - lastMove >= std::chrono::milliseconds(150)) { 
        moveGhost1();
        moveGhost2();
        moveGhost3();
        if (!movePlayer(direction)) {
            break;
        }
        bluemode();
        lastMove = now;
        ZobrazeniTresen();
        printf("\033[2J\033[H");
    drawPlayeronMap(lvl);
    fflush(stdout);
    }

    std::chrono::milliseconds(150);
    }

    #ifndef _WIN32
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    #endif
}
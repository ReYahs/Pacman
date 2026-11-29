// 3 mapy postupně těžší??? 
#include "Maps.h"
#include "Score.h"
#include <stdio.h>
#include <stdlib.h> // pro rand()
#include <chrono>
#include <string.h>

char mapData[H][W + 1];

static const char mapa1[H][W + 1] = {
" ################### ",
" #o#.....##.......o# ",
" #.#.###....####.### ",
" #.......#.........# ",
"##.##.#.## ##.####.##",
"< ..#...#   #....#. >",
"###...#######.##...##",
" #..#..#.........#.# ",
" #.###...###.#.###.# ",
" #o....#.....#....o# ",
" ################### "
};


static const char mapa2[H][W + 1] = {
" ################### ",
" #o#......#......#o# ",
" #...#.##.#.##.#.#.# ",
" #.##.......#..#...# ",
"##....#.## ##.###.###",
"< .####.#   #...... >",
"##......#####.##.#.##",
" #.#..#..........#.# ",
" #o##...#####.#.##.# ",
" #....#.......#...o# ",
" ################### "
};

static const char mapa3[H][W + 1] = {
" ################### ",
" #o......#......##o# ",
" #.#.###...##.#..#.# ",
" #.#.....#....##...# ",
"##.##.#.## ##....#.##",
"< ....#.#   #.####. >",
"###.#.#.#####....#.##",
" #..#......#o.##...# ",
" #.##.#.#####.#.##.# ",
" #o...#............# ",
" ################### "
};

static int TresenX = 10;
static int TresenY = 7;
static int CasZobrazeni;
bool ZobrazenaTresen = false;
static bool OdpocetBezi = false;
std::chrono::steady_clock::time_point KonecZobrazeniTresen;



bool ZobrazeniTresen() {
	if (!ZobrazenaTresen) {
		if (!OdpocetBezi) {
			CasZobrazeni = rand() % 5 + 1;
			KonecZobrazeniTresen = std::chrono::steady_clock::now() + std::chrono::seconds(CasZobrazeni);
			OdpocetBezi = true;
		}
		if (OdpocetBezi && std::chrono::steady_clock::now() >= KonecZobrazeniTresen ){
			if (mapData[TresenY][TresenX] == ' ' || mapData[TresenY][TresenX] == '.') {
				mapData[TresenY][TresenX] = 'T';
				ZobrazenaTresen = true;
			}
			OdpocetBezi = false;
		}
	}
	return ZobrazenaTresen;
}

int mapa(enum level lvl) {
    switch (lvl) {
	case Prvni:
        memcpy(mapData, mapa1, sizeof(mapData));
		break;
	case Druhy:
		memcpy(mapData, mapa2, sizeof(mapData));
		break;
	case Treti:
        memcpy(mapData, mapa3, sizeof(mapData));
        //     destination, source, number of bytes (11 * 23 = 253)
		break;
    }
	return 0;
}

/* Základ map
23 x, 11 y
 ###################
 #.................#
 #.................#
 #.................#
 #......##.##......#
<.......#...#.......>
 #......#####......#
 #.................#
 #.................#
 #.................#
 ###################
*/
/* MAPA 1
  ###################
 #.#.....##........#
 #.#.###....####.###
 #.......#.........#
 #.##.#.## ##.####.#
<...#...#   #....#..>
 ##...#######.##...#
 #..#..#.........#.#
 #.###...###.#.###.#
 #.....#.....#.....#
 ###################
 score : 0
*/
/* MAPA 2
 ###################
 #.......#......##.#
 #.#.###...##.#..#.#
 #.#.....#....##...#
 #.##.#.## ##....#.#
<.....#.#   #.####..>
 ##.#.#.#####....#.#
 #..#......#..##...#
 #.##.#.#####.#.##.#
 #....#............#
 ###################
 score : 0
*/
/* MAPA 3
 ###################
 #o#......#......#o#
 #...#.##.#.##.#.#.#
 #.##.......#..#...#
 #...#..## ##.###.##
<...##..#   #.......>
 #......#######..#.#
 #.#..#..........#.#
 #o#....#####...##.#
 #...#........#...o#
 ###################
 score : 0
*/
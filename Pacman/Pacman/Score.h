#pragma once

char* GameScore(char * character, enum level lvl);
void VypsaniScore(char* name, int score);
enum level { Prvni = 1, Druhy = 2, Treti = 3 };
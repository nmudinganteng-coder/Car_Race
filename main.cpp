#include "game.h"

// STATUS PERMAINAN
GameState state = MENU;

// DATA GAME
int playerX = 0;
int playerY = 0;

vector<Car> enemies;

int nyawa = 3;
int score = 0;
int kesulitan = 1;

int bestScore[3] = {0, 0, 0};

int roadOffset = 0;
int memuatTimer = 0;
int ceritaTimer = 0;
int hitTimer = 0;

bool firstPlay = true;

string kesulitanName[3] = {
    "EASY", "NORMAL", "HARD"
};

// UKURAN TERMINAL
int screenWidth;
int screenHeight;

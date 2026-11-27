#ifndef GAME_H
#define GAME_H

#include <ncurses.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <ctime>
#include <cstdlib>
#include <unistd.h>

using namespace std;

// STATUS PERMAINAN
enum GameState {
    MENU,
    MEMUAT,
    CERITA,
    TUTORIAL,
    BERMAIN,
    GAME_OVER,
    KESULITAN,
    GUIDEBOOK,
    BEST_SCORE
};

// STRUKTUR MOBIL
struct Car {
    int x, y;
    char symbol;
};

// VARIABEL GLOBAL
extern GameState state;

extern int playerX;
extern int playerY;

extern vector<Car> enemies;

extern int nyawa;
extern int score;
extern int kesulitan;

extern int bestScore[3];

extern int roadOffset;
extern int memuatTimer;
extern int ceritaTimer;
extern int hitTimer;

extern bool firstPlay;

extern string kesulitanName[3];

extern int screenWidth;
extern int screenHeight;

// FUNGSI SISTEM UTAMA
void LoadBestScore();
void SaveBestScore();
void SetupColors();
void CenterText(int y, string text, int color = 5);

// FUNGSI TAMPILAN
void DrawMenu();
void DrawMemuat();
void DrawCerita();
void DrawTutorial();
void DrawGuidebook();
void DrawKesulitan();
void DrawBestScore();
void DrawGameOver();

// FUNGSI GAMEPLAY
void ResetGame();
int GetEnemySpeed();
int GetSpawnTime();
void DrawRoad();
void DrawCar(int x, int y, int color);
void UpdateGame();
void DrawGame();

#endif


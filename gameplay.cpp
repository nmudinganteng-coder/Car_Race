#include "game.h"

// RESET GAME
void ResetGame() {

    nyawa = 3;
    score = 0;

    enemies.clear();

    playerX = screenWidth / 2;
    playerY = screenHeight - 5;

    roadOffset = 0;
    hitTimer = 0;
}

// KECEPATAN MUSUH
int GetEnemySpeed() {

    if (kesulitan == 0) return 3;

    if (kesulitan == 1) return 2;

    return 1;
}

// WAKTU KEMUNCULAN MUSUH
int GetSpawnTime() {

    if (kesulitan == 0) return 12;

    if (kesulitan == 1) return 8;

    return 5;
}

// GAMBAR JALAN
void DrawRoad() {

    clear();

    int roadLeft = screenWidth / 2 - 15;
    int roadRight = screenWidth / 2 + 15;

    // MEMBUAT BATAS JALAN
    for (int y = 0; y < screenHeight; y++) {

        mvaddch(y, roadLeft, '|');
        mvaddch(y, roadRight, '|');

        // MEMBUAT GARIS TENGAH JALAN
        if ((y + roadOffset) % 5 == 0) {

            mvaddch(y, screenWidth / 2 - 5, ':');
            mvaddch(y, screenWidth / 2 + 5, ':');
        }
    }

    // MEMBUAT POHON DI SISI JALAN
    for (int y = 2; y < screenHeight; y += 6) {

        mvaddch(y, 2, 'T');
        mvaddch(y, screenWidth - 3, 'T');
    }
}

// GAMBAR MOBIL
void DrawCar(int x, int y, int color) {

    attron(COLOR_PAIR(color) | A_BOLD);

    // BAGIAN ATAS MOBIL
    mvprintw(y - 1, x - 1, "/A\\");

    // BAGIAN TENGAH MOBIL
    mvprintw(y, x - 1, "|#|");

    // BAGIAN RODA MOBIL
    mvprintw(y + 1, x - 1, "O O");

    attroff(COLOR_PAIR(color) | A_BOLD);
}

// UPDATE GAME
void UpdateGame() {

    // MEMBACA INPUT PEMAIN
    int key = getch();

    int roadLeft = screenWidth / 2 - 15;
    int roadRight = screenWidth / 2 + 15;

    // GERAK KE KIRI
    if (key == KEY_LEFT) {

        playerX -= 2;
    }

    // GERAK KE KANAN
    if (key == KEY_RIGHT) {

        playerX += 2;
    }

    // MEMBATASI GERAKAN MOBIL DI DALAM JALAN
    if (playerX < roadLeft + 3) {

        playerX = roadLeft + 3;
    }

    if (playerX > roadRight - 3) {

        playerX = roadRight - 3;
    }

    // MENGGERAKKAN GARIS JALAN
    roadOffset++;

    // MENGATUR WAKTU SETELAH TABRAKAN
    if (hitTimer > 0) {

        hitTimer--;
    }

    // MEMUNCULKAN MOBIL MUSUH
    if (rand() % GetSpawnTime() == 0) {

        Car enemy;

        int lane = rand() % 3;

        enemy.x = screenWidth / 2 - 10 + lane * 10;

        enemy.y = 2;

        enemy.symbol = 'A';

        enemies.push_back(enemy);
    }

    // MENGGERAKKAN MOBIL MUSUH
    for (int i = 0; i < (int)enemies.size(); i++) {

        enemies[i].y += GetEnemySpeed();

        // MEMERIKSA TABRAKAN
        if (hitTimer == 0 &&
            abs(playerX - enemies[i].x) < 3 &&
            abs(playerY - enemies[i].y) < 3) {

            // MENGURANGI NYAWA
            nyawa--;

            // MEMBERIKAN JEDA SETELAH TABRAKAN
            hitTimer = 5;

            // MENGHAPUS MOBIL MUSUH YANG MENABRAK
            enemies.erase(enemies.begin() + i);

            i--;

            // MEMERIKSA APAKAH PERMAINAN BERAKHIR
            if (nyawa <= 0) {

                state = GAME_OVER;

                // MEMPERBARUI BEST SCORE
                if (score > bestScore[kesulitan]) {

                    bestScore[kesulitan] = score;

                    SaveBestScore();
                }

                return;
            }

            continue;
        }

        // MENGHAPUS MUSUH YANG KELUAR LAYAR
        if (enemies[i].y > screenHeight - 3) {

            enemies.erase(enemies.begin() + i);

            i--;

            // MENAMBAHKAN SKOR PEMAIN
            score += 10;
        }
    }
}

// TAMPILAN GAMEPLAY
void DrawGame() {

    // MENGGAMBAR JALAN
    DrawRoad();

    // MENGGAMBAR SEMUA MOBIL MUSUH
    for (auto enemy : enemies) {

        DrawCar(
            enemy.x,
            enemy.y,
            4
        );
    }

    // MENGGAMBAR MOBIL PEMAIN
    DrawCar(
        playerX,
        playerY,
        3
    );

    // MENAMPILKAN INFORMASI PERMAINAN
    attron(COLOR_PAIR(5) | A_BOLD);

    // MENAMPILKAN SKOR
    mvprintw(0, 2, "SCORE: %d", score);

    // MENAMPILKAN NYAWA
    mvprintw(0, screenWidth / 2 - 5, "NYAWA: %d", nyawa);

    // MENAMPILKAN TINGKAT KESULITAN
    mvprintw(
        0,
        screenWidth - 20,
        "%s",
        kesulitanName[kesulitan].c_str()
    );

    attroff(COLOR_PAIR(5) | A_BOLD);

    refresh();
}

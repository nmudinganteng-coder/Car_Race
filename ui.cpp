
#include "game.h"

// MENU UTAMA
void DrawMenu() {

    clear();

    CenterText(3, "==============================", 1);
    CenterText(4, "          CAR RACE", 1);
    CenterText(5, "==============================", 1);

    CenterText(9, "CARI JALAN KELUARMU!", 3);

    CenterText(13, "[ 1 ] MULAI", 2);
    CenterText(15, "[ 2 ] KESULITAN", 3);
    CenterText(17, "[ 3 ] GUIDEBOOK", 3);
    CenterText(19, "[ 4 ] BEST SCORE", 1);
    CenterText(21, "[ 5 ] KELUAR", 4);

    CenterText(25, "PILIH MENU MENGGUNAKAN TOMBOL ANGKA", 5);

    refresh();

    int key = getch();

    switch (key) {

        case '1':
            ResetGame();
            state = MEMUAT;
            memuatTimer = 0;
            break;

        case '2':
            state = KESULITAN;
            break;

        case '3':
            state = GUIDEBOOK;
            break;

        case '4':
            state = BEST_SCORE;
            break;

        case '5':
            state = (GameState)-1;
            break;
    }
}

// LOADING SCREEN
void DrawMemuat() {

    clear();

    CenterText(10, "MEMUAT...", 1);

    CenterText(13, "Tunggu bentar yak, nafas dulu...", 5);

    int progress = memuatTimer / 3;

    string bar = "[";

    for (int i = 0; i < 30; i++) {

        if (i < progress)
            bar += "#";
        else
            bar += " ";
    }

    bar += "]";

    CenterText(16, bar, 2);

    refresh();

    usleep(300000);

    memuatTimer++;

    if (memuatTimer >= 30) {

        ceritaTimer = 0;
        state = CERITA;
    }
}

// STORY MODE
void DrawCerita() {

    clear();

    CenterText(4, "SEBUAH PERJALANAN YANG TIADA AKHIR", 1);

    if (ceritaTimer < 5) {

        CenterText(10, "Setelah putus cinta yang menyakitkan,", 5);
        CenterText(12, "kamu memutuskan untuk meninggalkan kota.", 5);
    }

    else if (ceritaTimer < 10) {

        CenterText(10, "Kamu terus mengemudi melalui malam,", 5);
        CenterText(12, "berharap dapat melupakan semua.", 5);
    }

    else if (ceritaTimer < 15) {

        CenterText(10, "Tapi ada yang terasa aneh...", 5);
        CenterText(12, "Kamu terus kembali ke jalan yang sama.", 5);
    }

    else {

        CenterText(10, "Jalan ini tidak ada akhirnya.", 5);
        CenterText(12, "Temukan jalan keluar dan lari!", 5);
    }

    CenterText(20, "TEKAN ENTER UNTUK MELANJUTKAN", 1);

    refresh();

    timeout(1000);

    int key = getch();

    if (key == '\n' || key == KEY_ENTER) {

        if (firstPlay) {
            state = TUTORIAL;
        }

        else {
            state = BERMAIN;
        }
    }

    ceritaTimer++;
}

// TUTORIAL
void DrawTutorial() {

    clear();

    CenterText(4, "CARA BERMAIN", 1);

    CenterText(9, "PANAH KIRI  : BERGERAK KE KIRI", 5);
    CenterText(11, "PANAH KANAN : BERGERAK KE KANAN", 5);

    CenterText(14, "Hindari mobil lain di jalan!", 3);
    CenterText(16, "Kamu memiliki 3 nyawa.", 4);

    CenterText(21, "TEKAN ENTER UNTUK MULAI", 2);

    refresh();

    int key = getch();

    if (key == '\n' || key == KEY_ENTER) {

        firstPlay = false;
        state = BERMAIN;
    }
}

// GUIDEBOOK
void DrawGuidebook() {

    clear();

    CenterText(4, "GUIDEBOOK", 1);

    CenterText(9, "1. Gunakan PANAH KIRI untuk bergerak ke kiri.", 5);
    CenterText(11, "2. Gunakan PANAH KANAN untuk bergerak ke kanan.", 5);
    CenterText(13, "3. Hindari kendaraan yang datang.", 5);
    CenterText(15, "4. Setiap mobil yang dilewati memberikan 10 poin.", 5);
    CenterText(17, "5. Kamu memiliki maksimal 3 nyawa.", 5);

    CenterText(21, "TEKAN ENTER UNTUK KEMBALI", 2);

    refresh();

    int key = getch();

    if (key == '\n' || key == KEY_ENTER) {
        state = MENU;
    }
}

// MENU KESULITAN
void DrawKesulitan() {

    clear();

    CenterText(5, "PILIH KESULITAN", 1);

    CenterText(10, "1. EASY", 2);
    CenterText(12, "2. NORMAL", 3);
    CenterText(14, "3. HARD", 4);

    CenterText(
        18,
        "SAAT INI: " + kesulitanName[kesulitan],
        1
    );

    CenterText(22, "TEKAN 1, 2, 3 ATAU 0 UNTUK KEMBALI", 5);

    refresh();

    int key = getch();

    if (key == '1') {

        kesulitan = 0;
        state = MENU;
    }

    else if (key == '2') {

        kesulitan = 1;
        state = MENU;
    }

    else if (key == '3') {

        kesulitan = 2;
        state = MENU;
    }

    else if (key == '0') {

        state = MENU;
    }
}

// BEST SCORE
void DrawBestScore() {

    clear();

    CenterText(5, "==============================", 1);
    CenterText(6, "          BEST SCORE", 1);
    CenterText(7, "==============================", 1);

    CenterText(
        11,
        "EASY   : " + to_string(bestScore[0]),
        2
    );

    CenterText(
        13,
        "NORMAL : " + to_string(bestScore[1]),
        3
    );

    CenterText(
        15,
        "HARD   : " + to_string(bestScore[2]),
        4
    );

    CenterText(20, "TEKAN ENTER UNTUK KEMBALI", 5);

    refresh();

    int key = getch();

    if (key == '\n' || key == KEY_ENTER) {
        state = MENU;
    }
}

// GAME OVER
void DrawGameOver() {

    clear();

    CenterText(7, "==============================", 4);
    CenterText(8, "           GAME OVER", 4);
    CenterText(9, "==============================", 4);

    CenterText(
        13,
        "YOUR SCORE: " + to_string(score),
        5
    );

    CenterText(
        15,
        "BEST SCORE: " + to_string(bestScore[kesulitan]),
        1
    );

    CenterText(20, "1. MAIN LAGI", 2);
    CenterText(22, "2. MAIN MENU", 3);

    refresh();

    int key = getch();

    if (key == '1') {

        ResetGame();

        state = BERMAIN;
    }

    else if (key == '2') {

        state = MENU;
    }
}


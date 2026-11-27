# CAR RACE

**Car Race** adalah permainan balap mobil berbasis terminal yang dibuat menggunakan bahasa C++ dan library Ncurses. Pemain mengendalikan mobil untuk menghindari kendaraan musuh yang datang dari atas jalan dan berusaha memperoleh skor setinggi mungkin.

## Fitur

- Main menu
- Story mode
- Tutorial
- Tiga tingkat kesulitan: Easy, Normal, dan Hard
- Kontrol mobil menggunakan keyboard
- Sistem nyawa
- Collision detection
- Sistem score
- Best score berdasarkan tingkat kesulitan
- Tampilan berbasis terminal dengan Ncurses

## Teknologi

- C++
- Ncurses
- Git & GitHub

## Struktur File

| File | Fungsi |
|---|---|
| `main.cpp` | Inisialisasi game dan main loop |
| `game.h` | Deklarasi struktur, variabel, dan fungsi |
| `gameplay.cpp` | Logika permainan dan mekanisme gameplay |
| `ui.cpp` | Tampilan menu dan antarmuka game |
| `bestscore.txt` | Penyimpanan best score |

## Kontrol

| Tombol | Fungsi |
|---|---|
| ← | Bergerak ke kiri |
| → | Bergerak ke kanan |
| 1–5 | Navigasi menu utama |
| Enter | Konfirmasi / melanjutkan |

## Cara Compile

```bash
g++ main.cpp gameplay.cpp ui.cpp -o car_race -lncurses
```

## Cara Menjalankan

```bash
./car_race
```

## Hasil Program

### Main Menu

Tampilan menu utama saat game pertama kali dijalankan melalui terminal.

```text
==============================
          CAR RACE
==============================

      CARI JALAN KELUARMU!

       [ 1 ] MULAI
       [ 2 ] KESULITAN
       [ 3 ] GUIDEBOOK
       [ 4 ] BEST SCORE
       [ 5 ] KELUAR

PILIH MENU MENGGUNAKAN TOMBOL ANGKA
```

### Gameplay

Tampilan permainan saat pemain mengendalikan mobil dan menghindari kendaraan musuh.

```text
 SCORE: 30             NYAWA: 2           NORMAL

                   |
                   :
          /A\      :
          |#|      :
          O O      :

                   :
        /A\        :
        |#|        :
        O O       :

              /A\
              |#|
              O O

                   :
                   :
                   :
```

### Game Over

Tampilan ketika nyawa pemain habis.

```text
==============================
           GAME OVER
==============================

          YOUR SCORE: 120

          BEST SCORE: 150

          1. MAIN LAGI
          2. MAIN MENU
```

## Team Development

Proyek ini dikembangkan secara kolaboratif menggunakan GitHub. Setiap anggota bertanggung jawab pada modul yang berbeda dan mengelola kontribusi melalui commit, pull, dan push.

## Nama Kelompok

| No. | Nama | NPM |
|---:|---|---|
| 1 | Hadad Nizammudin | 2617051039 |
| 2 | Audina Tifani Situmorang | 2617051032 |
| 3 | Callista Novira Putri | 2617051025 |



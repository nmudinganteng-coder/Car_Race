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

## Team Development

Proyek ini dikembangkan secara kolaboratif menggunakan GitHub. Setiap anggota bertanggung jawab pada modul yang berbeda dan mengelola kontribusi melalui commit, pull, dan push.


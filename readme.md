# Program Pencatatan dan Evaluasi Skor Latihan Ujian
Nama: Rian Permana
Kelas: 1B
---
## Ringkasan Masalah, Calon Pengguna, Solusi, dan Batasan
Mahasiswa sering mengerjakan latihan soal dalam persiapan menghadapi ujian. Latihan soal tersebut didapatkan dari berbagai sumber. Namun, hasil dari latihan soal mereka tersebut seringkali tidak terdokumentasi dan menimbulkan kesulitan dalam memantau perkembangan belajar.

Calon Pengguna dari program ini adalah mahasiswa yang mengalami kesulitan dalam memantau perkembangan belajar mereka dalam mengerjakan latihan soal.

Program pencatatan dan evaluasi skor latihan ini hadir untuk mengatasi masalah tersebut melalui fitur pengelompokkan rentang nilai (A-D), pemberian saran berdasarkan skor, pemantauan perkembangan latihan per materi, pencarian berdasarkan nama materi dan pencarian berdasarkan rentang nilai (A-D), dan pengurutan berdasarkan skor.

Program ini memiliki beberapa keterbatasan, yakni:
- Hanya melakukan evaluasi berdasarkan skor tanpa menganalisis isi soalnya, sehingga saran yang diberikan merupakan saran umum.
- Tidak menyimpan data secara permanen.
- Tidak menyediakan fitur edit dan hapus data.
- Hanya bisa dijalankan di terminal, tanpa GUI.
- Tidak memiliki akses ke internet.

## Daftar Fitur dan Pemetaan Konsep
Seluruh fitur, fungsi, array of struct, algoritma sorting, dan algoritma searching berada pada file [src/main.c](./src/main.c)
Fitur-fitur yang tersedia pada program ini, antara lain:
1.  **Pencatatan latihan baru** dengan memasukkan tanggal, nama materi, jumlah soal yang dijawab benar, dan total soal keseluruhan.
2. **Evaluasi latihan soal** berupa perhitungan skor, pengelompokkan berdasarkan rentang nilai (A-D), dan saran berdasarkan kelompok tersebut.
3. **Menampilkan seluruh latihan soal.**
4. **Pemantauan perkembangan permateri** dengan menampilkan riwayat latihan soal dengan materi yang sama, rata-rata skornya, dan perkembangan berdasarkan dua (2) latihan terakhir.
5. **Pengurutan berdasarkan skor**, yaitu menampilkan data latihan secara terurut dari skor terkecil menuju terbesar.
6. **Pencarian berdasarkan rentang nilai** , yaitu mencari dan menampilkan data latihan berdasarakan rentang nilai yang dipilih.

Pemetaan Fungsi:
|No.|Nama Fungsi|Kegunaan|
|--|--|--|
|1.|`main()`|Fungsi utama, digunakan untuk menampilkan dan memilih menu|  
|2.|`inputLatihan()`|Mencatat latihan, menghitung skor, serta menentukan rentang nilai.|
|3.|`evaluasi(char rentangNilai)`|Memberikan saran belajar berdasarkan rentang nilai.|
|4.|`lihatDaftarLatihan()`|Menampilkan seluruh data latihan.|
|5.|`perkembanganPerMateri()`|Menampilkan data latihan, rata-rata skor, dan perkembangan dari materi yang sama.|
|6.|`urutkanLatihanTerKecil()`|Mengurutkan data latihan berdasarkan skor terendah hingga tertinggi.|
|7.|`cariRentangNilai()`|Pemilihan rentang nilai untuk mencari data.|
|8.|`tampilkanNilaiRentang(char pilihanRentang)`|Mencari dan menampilkan data latihan berdasarkan kelompok rentang nilai yang dipilih.|

Array of Struct:
```c
struct DataLatihan
{
    char namaMateri[50]; /*Nama materi*/
    int latihanKe; /*dibuat otomatis berdasarkan nama materi yang sama*/
    float skor; /*dibuat dengan membagi jumlah soal benar dengan total soal*/
    int tanggal; /*mempermudah untuk melihat kapan latihan itu dikerjakan*/
    int bulan;  /*mempermudah untuk melihat kapan latihan itu dikerjakan*/
    int tahun;  /*mempermudah untuk melihat kapan latihan itu dikerjakan*/
    char rentangNilai; /*(A-D) dibuat berdasarkan skor*/
};
```
Sorting:
Mengurutkan data latihan berdasarkan skor dari terkecil menuju terbesar dengan menggunakan bubble sort. berada pada fungsi `urutkanLatihanTerKecil()`. Menggunakan bubble sort karena sederhana dan sesuai dengan kebutuhan program.

Searching:
- Mencari data berdasarkan nama materi yang kemudian ditampilkan perkembangannya, terletak pada fungsi `perkembanganPerMateri()`.
- Mencari data berdasarkan kelompok rentang nilai, terletak pada fungsi `tampilkanNilaiRentang(char pilihanRentang)`.

Keduanya memakai linear search karena relatif sederhana dan data yang dicari tidak diurutkan terlebih dahulu.

## Compiler dan Lingkungan Percobaan
- Bahasa Pemrograman: C
- Compiler: GCC (GNU Compiler Collection)
- Sistem Operasi: Windows

**Perintah kompilasi dan cara menjalankan program** 
(buka terminal pada folder utama proyek dan ketikkan perintah berikut):
```bash
cd src
gcc main.c -o main.exe
./main.exe
```

**Contoh Penggunaan**
1. Pilih menu 1
2. Input data latihan soal
3. Lihat evaluasi dari hasil latihan soal
4. Tekan enter untuk kembali ke menu
5. pilih menu 2
6. lihat seluruh data latihan
7. Tekan enter untuk kembali ke menu
8. Pilih menu 3
9. pilih materi yang ingin dicari
10. lihat data latihan, rata-rata skor, dan perkembangan (jika ada)
11. Tekan enter untuk kembali ke menu
12. Pilih menu 4
13. lihat data urut dari skor terkecil
14. Tekan enter untuk kembali ke menu
15. Pilih menu 5
16. Pilih kelompok rentang nilai (A-D)
17. Lihat latihan berdasarkan rentang nilai
18. Tekan enter untuk kembali ke menu
19. Pilih menu 6 untuk menyelesaikan program


Contoh data latihan yang dapat dicoba:
|No.|Tanggal|Nama Materi|Jumlah Soal Benar|Total Soal|
|--|--|--|--|--|
|1.|11-11-2026|Limit Fungsi|19|20|
|2.|17-11-2026|Turunan Fungsi|1|3|
|3.|22-11-2026|Limit Fungsi|70|100|
|4.|30-11-2026|Limit Fungsi|80|100|
|5.|02-12-2026|Integral|10|10|

## Link File Repository
1. [Usulan Masalah](docs/usulan-masalah.md)
2. [Rancangan](docs/rancangan.md)
3. [Laporan](docs/laporan.md)
4. [Pengujian](docs/pengujian.md)
5. [Catatan Proses](docs/catatan-proses.md)
6. [Penggunaan AI](docs/penggunaan-ai.md)

## Link Video Presentasi
Video Presentasi dapat diakses melalui link [Google Drive](https://drive.google.com/file/d/1ELF1H3PLjC5jL7K6273LWVkMslb4bU2X/view?usp=sharing)

## Keterbatasan Program
- Program ini hanya melakukan evaluasi berdasarkan skor dari setiap latihan soal yang dikerjakan oleh mahasiswa. Program tidak menyimpan maupun menganalisis isi soal, sehingga tidak dapat mengetahui secara spesifik bagian yang belum dikuasai mahasiswa. Oleh karena itu, saran yang diberikan hanya didasarkan pada presentase jawaban benar dan tidak dapat menunjukkan kesulitan mahasiswa secara mendalam.
- Program tidak menyimpan data secara permanen, sehingga data akan hilang ketika program ditutup.
- Program tidak menyediakan fitur edit maupun hapus data.
- Program dijalankan di terminal dan tanpa GUI.
- Program tidak memiliki akses ke internet.

## Sumber Pustaka dan Referensi yang Digunakan
Pustaka yang digunakan dalam program adalah:
1. **stdio.h** - untuk operasi input dan output, seperti `scanf()`, `printf()`, dan `getchar()`
2. **string.h** - untuk operasi pengolahan string, seperti `strcspn()`, `strlen()`, `strspn()`, `strcmp()`
3. **ctype.h** - untuk operasi pengolahan karakter, seperti `toupper()`

Sumber referensi dan belajar antara lain:
1. Video Youtube [C Programming Full Course for free ⚙️](https://www.youtube.com/watch?v=xND0t1pr3KY) untuk mempelajari ulang bahasa C serta mempelajari Array of Struct.
2. [W3Schools](https://www.w3schools.com/c/index.php) untuk menambah wawasan tentang bahasa C, belajar Array of Struct, Validasi data input, Switch, C Reference (untuk mempelajari pengolaan data string dan karakter).
3. [Wikipedia - Tahun Kabisat](https://id.wikipedia.org/wiki/Tahun_kabisat) untuk memastikan ketentuan tahun kabisat.
4. [Install GCC & VS Code for C/C++ on Windows 11 (Step-by-Step)](https://youtu.be/cHd-U1k3sPw?si=Vp5M81ee8mIHpBuK) untuk menginstal gcc yang akan digunakan pada vs code.
5. AI sebagai sumber belajar lainnya, membantu menganalisis error, dan mengecek kesesuaian penugasan.
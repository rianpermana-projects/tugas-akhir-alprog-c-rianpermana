# Penggunaan AI
Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah berupa bantuan belajar, menilai kesesuaian pengerjaan tugas dengan modul, dan memahami pesan kesalahan.

## 3 Interaksi paling berpengaruh
### 1. Interaksi 1
#### Perintah/Pertanyaan (Prompt)
Saya adalah seorang mahasiswa semester satu yang sedang mengerjakan tugas akhir mata kuliah Algoritma dan Pemrogramn. Jadilah seorang pembimbing jika saya ada kesulitan atau masalah. Sebagai awal, jelaskan tugas tersebut sehingga saya paham dan meminimalisir kesalahan. Jangan memberikan ide atau apapun yang tidak saya minta.
#### Ringkasan Keluaran AI:
Menjelaskan gambaran umum tugas dan hal-hal yang perlu diperhatikan.
#### Bagian yang Diterima/Diubah/Ditolak
- Penjelasan mendetil mengenai persyaratan teknis program dan seluruh ketentuan yang dicantumkan di modul.
#### Cara Memeriksa Hasil:
- Sebelum menanyakan prompt ini, saya baca dan pelajari modul yang diberikan, sehingga ai menjadi pelengkap pemahaman saya saja.
- Setelah membaca penjelasan AI, saya bandingkan ulang dengan apa yang ada pada modul.

### 2. Interaksi 2
#### Perintah/Pertanyaan (Prompt)
```c
int akhirBulan[] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int tanggal, bulan, tahun;

    while (1 == 1)
    {
        printf("Tanggal (dd-mm-yyyy): ");
        if (scanf("%2d-%2d-%4d", &tanggal, &bulan, &tahun) != 3)
        {
            int c;
            while ((c = getchar()) != '\n')
                ;
            printf("ERROR: Input tidak sesuai\n");
        }
        else if (tahun <= 0 || bulan <= 0 || bulan => 12 || tanggal <= 0 || tanggal > akhirBulan[bulan - 1] || (tanggal == 29 && bulan == 2 && tahun % 4 != 0))
        {
  
            int c;
            while ((c = getchar()) != '\n')
                ;
            printf("ERROR: Tanggal tidak valid\n");
        }
        else
        {
            dataLatihan[jumlahData].tanggal = tanggal;
            dataLatihan[jumlahData].bulan = bulan;
            dataLatihan[jumlahData].tahun = tahun;
            getchar();
            break;
        }
    }
```
kenapa 11-12-2026 tidak diterima?
#### Ringkasan Keluaran AI
Ada beberapa kesalahan pada validasi tanggalmu. Saya bahas satu per satu.
1. Kesalahan operator perbandingan
Pada bagian:
bulan => 12
Operator => tidak valid dalam bahasa C. Seharusnya:
bulan > 12
Karena bulan Desember (12) tetap merupakan bulan yang valid.
2. Potensi akses indeks array di luar batas
Bagian ini bermasalah:
tanggal > akhirBulan[bulan - 1]
Jika pengguna memasukkan bulan = 13, program akan mencoba mengakses indeks 12, padahal indeks array hanya 0–11.
Solusinya, pisahkan validasi bulan dan tanggal:
else if (tahun <= 0 || bulan < 1 || bulan > 12)
Kemudian periksa tanggal pada kondisi berikutnya:
else if (tanggal < 1 || tanggal > akhirBulan[bulan - 1])
3. Validasi tahun kabisat belum tepat
Kondisimu sekarang:
tanggal == 29 && bulan == 2 && tahun % 4 != 0
Kondisi ini belum memperhitungkan aturan tahun yang habis dibagi 100 dan 400.
Aturan tahun kabisat:
- Habis dibagi 400: kabisat.
- Habis dibagi 100 tetapi tidak 400: bukan kabisat.
- Habis dibagi 4 tetapi tidak 100: kabisat.
- Selain itu: bukan kabisat.
Ekspresi untuk memeriksa tahun bukan kabisat adalah:
tahun % 400 != 0 && (tahun % 100 == 0 || tahun % 4 != 0)
#### Bagian yang Diterima/Diubah/Ditolak
- Membenarkan typo bulan > 12
- Menambahkan validasi tahun kabisat
- menolak saran kedua, dan mengatasi hal tersebut dengan mengatur ulang kondisi validasi.
#### Cara Memeriksa Hasil
- Mengunjungi situs [Wikipedia](https://id.wikipedia.org/wiki/Tahun_kabisat) untuk memastikan ketentuan tahun yang merupakan tahun kabisat.
- Mengecek ulang program.

### 3. Interaksi 3
#### Perintah/Pertanyaan (Prompt)
(File Readme.md) Apakah ada dari modul yang terlewat?
#### Ringkasan Keluaran AI
Sebagian besar sudah terpenuhi
Hal yang perlu kamu perhatikan sebelum mengumpulkan:
1. Cantumkan lokasi berkas src/main.c pada pemetaan fungsi, sorting, dan searching.
2. Lengkapi informasi lingkungan pengujian.
3. Pastikan perintah kompilasi tidak terpisah.
4. Masukkan tautan video yang sebenarnya.
5. Cantumkan sumber referensi.
6. Perbaiki penjelasan Linear Search dan Binary Search.
7. Samakan penulisan nama fungsi sorting.
Penilaian ini berdasarkan isi README yang kamu kirim dan ketentuan README dalam modul, bukan pemeriksaan langsung terhadap isi repository atau kode final.
#### Bagian yang Diterima/Diubah/Ditolak
- Menambahkan lokasi implementasi fungsi, sorting, dan searching.
- Memperbaiki penjelasan alasan penggunaan Linear Search.
- Memeriksa konsistensi nama fungsi sorting.
- Memperbaiki format tabel dan typo.
- Melengkapi tautan video dan sumber referensi.
- Mengubah format perintah kompilasi agar ditulis dalam satu baris.
- Mengubah penjelasan pemetaan fungsi agar lebih jelas dan sesuai implementasi program.
- Menyesuaikan bagian sumber pustaka dan referensi dengan pustaka serta sumber belajar yang benar-benar digunakan.
#### Cara Memeriksa Hasil
- Membandingkan readme.md dengan ketentuan dalam dokumen panduan tugas.
- Memeriksa nama fungsi dan pustaka pada file [src/main.c](/src/main.c).
- Memastikan seluruh tautan dokumentasi dan video dapat dibuka.
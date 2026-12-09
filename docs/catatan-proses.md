# Catatan Proses
## 1 Desember 2026-3 Desember 2026 / Usulan Masalah dan Perancangan Program
### Pekerjaan yang Dilakukan
- Memilih dan menganalisis masalah yang ada dalam kehidupan sehari-hari, mencari calon pengguna, dan menemukan solusi permasalahan.
- Mengumpulkan data melalui survei pada google form untuk mengetahui pengalaman mahasiswa dalam mengevaluasi hasil belajarnya.
- Merancang program, menentukan data array of struct, dan membuat flowchart.
### Kendala atau Keputusan
- Aktivitas yang padat, sehingga perlu membuat roadmap dan jadwal agar tugas selesai tepat waktu.
- Menentukan fitur-fitur yang dapat membantu menyelesaikan permasalahan yang dipilih.
- Mempertajam kemampuan pemrograman melalui berbagai sumber belajar, seperti [video Youtube](https://youtu.be/xND0t1pr3KY?si=g1A8z1V77C5HURY4), [W3Schools](https://www.w3schools.com/c/index.php), dan ai.
### Perubahan yang Dibuat
- Menetapkan Program Pencatatan dan Evaluasi Skor Latihan Ujian sebagai solusi permasalahan.
- Menentukan atribut `struct DataLatihan` untuk menyimpan hasil latihan.
- memutuskan fitur input, menampilkan data, perkembangan per materi, pengurutan data latihan, dan pencarian berdasarkan rentang.

## 3 Desember 2026-7 Desember 2026 / Pembuatan Program
### Pekerjaan yang Dilakukan
- Membuat menu pada `main()`.
- Membuat fungsi `inputLatihan()` untuk meminta data dari user dan disimpan ke `dataLatihan[50]`, menghitung skor, dan mengelompokannya berdasarkan rentang.
- Membuat fungsi-fungsi lain yang sesuai dengan rencana fitur.
- Merancang dan menerapkan algoritma Linear Search untuk pencarian berdasarkan nama materi dan rentang nilai, serta Bubble Sort untuk mengurutkan data latihan dari skor terendah ke tertinggi.
### Kendala atau Keputusan
- Terjadi perulangan menu, input tanggal, input jumlahSoalBenar, dan input totalSoal secara terus menerus ketika user menginput selain tipe data integer.
- Kesulitan mengambil indeks data terakhir dan sebelum terakhir untuk fitur perkembangan latihan per materi.
- Pengguna langsung diarahkan kembali ke menu utama setelah melakukan input sehingga akan kesulitan untuk melihat data yang ditampilkan.
### Perubahan yang Dibuat
- Membuat validasi agar input yang diterima hanya berupa integer dan menghapus input yang tersisa di buffer.
- Membuat variabel `indeksTerakhir` dan `indeksDuaTerakhir` dan menggantinya setiap ada data baru yang sesuai kriteria.
- Menambahkan `getchar()` agar memberikan jeda kepada pengguna.

## 8 Desember 2026-9 Desember 2026 / Pengujian, Validasi Data, dan Pengumpulan Tugas
### Pekerjaan yang Dilakukan
- Memperbaiki program agar memvalidasi input pengguna, seperti data tanggal, pilihan menu, jumlah soal benar dan total soal.
- Mengupload folder proyek ke repiository GitHub.
- Membuat laporan dan video presentasi.
### Kendala atau Keputusan
- Sulit membuat validasi tanggal sesuai dengan kalender sebenarnya.
- Terdapat kesulitan mengatur repository GitHub dan menghubungkannya dengan repository lokal.
- Kesulitan menampilkan gambar flowchart pada file [Rancangan](rancangan.md)
### Perubahan yang Dibuat
- Mengubah perintah input dengan menambahkan percabangan agar input tanggal yang tidak sesuai tidak diterima oleh program.
- Memperbaiki konfigurasi dan sinkronasi repository lokal dengan GitHub.
- Menambahkan file [gambar flowchart](../data/flowchart.png).

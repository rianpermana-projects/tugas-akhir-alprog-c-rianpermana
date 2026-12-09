# USULAN MASALAH
## Program Pencatatan dan Evaluasi Skor Latihan Ujian
---
### 1. Latar Belakang Masalah
Mahasiswa sering mengerjakan latihan soal untuk membantunya dalam persiapan menghadapi ujian. Latihan soal tersebut mereka dapatkan dari berbagai macam sumber, mulai dari modul yang disediakan dosen, kumpulan soal terdahulu, hingga platform latihan soal. Setelah mengerjakan suatu latihan soal, mahasiswa memperoleh hasil berupa jumlah soal benar dan salah atau skor mereka yang menunjukkan hasil pengerjaan mereka. 

Namun, hasil dari latihan soal mereka tersebut sering kali tidak terdokumentasi, sehingga mahasiswa tidak mengetahui secara pasti perkembangan hasil belajarnya. Selain itu, mahasiswa tidak dapat mengevaluasi dan menentukan langkah solutif apa yang harus mereka lakukan selanjutnya.

Berdasarkan survei yang dilakukan terhadap 24 mahasiswa melalui Google Form, ditemukan bahwa 58.3% mahasiswa jarang atau bahkan tidak pernah mencatat dan membandingkan hasil latihan soal mereka. Selain itu, 15 mahasiswa tidak memiliki catatan hasil latihan yang terstruktur. Sedangkan 16 mahasiswa bingung menentukan materi yang perlu dipelajari.

Hasil dari survei tersebut menunjukkan bahwa diperlukannya program untuk mencatat dan mengevaluasi hasil dari latihan soal yang telah dikerjakan.
### 2. Solusi dan Manfaat
Program Pencatatan dan Evaluasi Skor Latihan Ujian ini bertujuan untuk membantu mahasiswa dalam mengevaluasi hasil latihan soal yang telah dikerjakan. Program ini akan mengelompokkan hasil latihan berdasarkan rentang nilai tertentu dan memberikan saran langkah belajar selanjutnya sesuai dengan rentang nilai tersebut. Selain itu, program dapat menampilkan perkembangan hasil latihan pada materi yang sama dengan menampilkan seluruh latihan pada materi tersebut, menampilkan rata-rata skor, dan membandingkan dua latihan terakhir pada materi tersebut. Program  ini juga menyediakan fitur pencarian berdasarkan rentang nilai dan pengurutan data latihan berdasarkan skor.

Melalui program ini, mahasiswa diharapkan dapat memantau perkembangan hasil belajarnya secara lebih terstruktur serta memperoleh gambaran mengenai langkah belajar yang perlu dilakukan selanjutnya.
### 3. Batasan Program
- Program ini hanya melakukan evaluasi berdasarkan skor dari setiap latihan soal yang dikerjakan oleh mahasiswa. Program tidak menyimpan maupun menganalisis isi soal, sehingga tidak dapat mengetahui secara spesifik bagian yang belum dikuasai mahasiswa. Oleh karena itu, saran yang diberikan hanya didasarkan pada presentase jawaban benar dan tidak dapat menunjukkan kesulitan mahasiswa secara mendalam.
- Program tidak menyimpan data secara permanen, sehingga data akan hilang ketika program ditutup.
- Program tidak menyediakan fitur edit maupun hapus data.
- Program dijalankan di terminal dan tanpa GUI.
- Program tidak memiliki akses ke internet.
### 4. Rencana Data
|Data|Keterangan|
|--|--|
|Nama Materi|Materi yang diujikan dalam latihan soal|
|Lathan Ke-| Urutan latihan yang telah dikerjakan pada materi yang sama|
|Skor|Presentase hasil latihan  yang diperoleh berdasarkan jumlah jawaban benar  dibagi total soalnya|
|Rentang Nilai|Kategori nilai (A-D), ditentukan berdasarkan skor|
|Tanggal, bulan, dan tahun pengerjaan|Tanggal pengerjaan latihan soal dikerjakan|
### 5. Rencana Sorting dan Searching
#### Rencana Sorting (Bubble Sort)
Program ini akan mengurutkan data latihan berdasarkan skor latihan dari terkecil. Pengurutan ini bertujuan untuk memudahkan pengguna melihat hasil latihan yang butuh perhatian lebih.
#### Rencana Searching (Linear Search)
Program ini akan menyediakan pencarian data latihan berdasarkan dua kriteria, yaitu nama materi dan rentang nilai. Pencarian berdasarkan nama materi digunakan untuk melihat perkembangan latihan hanya pada materi tersebut. Di sisi lain, pencarian berdasarkan rentang nilai digunakan untuk menampilkan data latihan yang termasuk dalam kategori nilai A-D.
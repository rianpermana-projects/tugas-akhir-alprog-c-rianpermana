# Rancangan Program
---
## FLowchart
![gambar flowchart](../data/flowchart.png)

## Rancangan Struct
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
## Daftar Fungsi
|No.|Nama Fungsi|Kegunaan|
|--|--|--|
|1.|`main()`|Fungsi utama, digunakan untuk menampilkan dan memilih menu|  
|2.|`inputLatihan()`|Mencatat latihan, menghitung skor, serta menentukan rentang nilai.
|3.|`evaluasi(char rentangNilai)`|Memberikan saran belajar berdasarkan rentang nilai.|
|4.|`lihatDaftarLatihan()`|Menampilkan seluruh data latihan.|
|5.|`perkembanganPerMateri()`|Menampilkan data latihan, rata-rata skor, dan perkembangan dari materi yang sama.|
|6.|`urutkanLatihanTerKecil()`|Mengurutkan data latihan berdasarkan skor terendah hingga tertinggi.|
|7.|`cariRentangNilai()`|Pemilihan rentang nilai untuk mencari data.|
|8.|`tampilkanNilaiRentang(char pilihanRentang)`|Mencari dan menampilkan data latihan berdasarkan kelompok rentang nilai yang dipilih.|

## Kode Non Final
```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct DataLatihan
{
    char namaMateri[100];
    int latihanKe;
    float skor;
    int tanggal;
    int bulan;
    int tahun;
    char rentangNilai;
};

struct DataLatihan dataLatihan[100];
int jumlahData = 0;

void evaluasi(char rentangNilai)
{
    switch (rentangNilai)
    {
    case 'A':
        printf("Pertahankan hasil yang telah dicapai dan coba untuk mengerjakan latihan dengan tingkat kesulitan lebih tinggi.\n");
        break;

    case 'B':
        printf("Pertahankan pemahaman yang telah diperoleh dan terus berlatih agar mendapatkan hasil maksimal.\n");
        break;

    case 'C':
        printf("Pelajari konsep yang belum dipahami dan perbanyak latihan.\n");
        break;

    case 'D':
        printf("Pelajari kembali materi dari dasar agar lebih menguasai materi tersebut.\n");
    }
}

void tampilkanNilaiRentang(char pilihanRentang)
{
     if (jumlahData == 0)
    {
        printf("Latihan kosong. Segera input data latihan!\n\n");
        getchar();
        return;
    }

    printf("===== Data Latihan %c =====\n", pilihanRentang);

    int j = 0;
    for (int i = 0; i < jumlahData; i++)
    {
        if (dataLatihan[i].rentangNilai == pilihanRentang)
        {
            j++;
            printf("Tanggal: %d-%d-%d\n", dataLatihan[i].tanggal, dataLatihan[i].bulan, dataLatihan[i].tahun);
            printf("Nama Materi: %s\n", dataLatihan[i].namaMateri);
            printf("Latihan Ke: %d\n", dataLatihan[i].latihanKe);
            printf("Skor: %.2f%%\n\n", dataLatihan[i].skor);
        }
    }
    if (j == 0)
    {
        printf("Data latihan dengan rentang nilai %c tidak ditemukan.\n", pilihanRentang);
    }
    else
    {
        printf("Ditemukan %d data dari %d data\n", j, jumlahData);
    }

}


void inputLatihan()
{
    
    printf("\n===== INPUT LATIHAN =====\n");
    
    printf("Tanggal (dd-mm-yyyy): ");
    scanf("%2d-%2d-%4d", &dataLatihan[jumlahData].tanggal, &dataLatihan[jumlahData].bulan, &dataLatihan[jumlahData].tahun);

    printf("Nama Materi: ");
    scanf(" %s[^\n]", &dataLatihan[jumlahData].namaMateri);

    dataLatihan[jumlahData].latihanKe = 1;
    for (int i = 0; i < jumlahData; i++)
    {
        if (strcmp(dataLatihan[i].namaMateri, dataLatihan[jumlahData].namaMateri) == 0)
        {
            dataLatihan[jumlahData].latihanKe++;
        }
    }

    int jumlahSoalBenar, totalSoal;

    while (1 == 1)
    {
        printf("Jumlah Benar (atau isi nilainya jika berupa presentase): ");
        scanf("%d", &jumlahSoalBenar);
        
        if (jumlahSoalBenar < 0)
        {
            printf("ERROR: Input tidak bisa negatif\n");
        }
        else
        {
            break;
        }
    }


    while (1 == 1)
    {
        printf("Total Soal (atau isi 100 jika berupa presentase): ");
        scanf("%d", &totalSoal);

        if (totalSoal <= 0)
        {
            printf("ERROR: Total soal tidak bisa kurang dari 0\n");
        }
        else if (totalSoal < jumlahSoalBenar)
        {
            printf("ERROR: Total soal tidak bisa kurang dari jumlah soal benar\n");
        }
        else
        {
            break;
        }
    }

    getchar();

    dataLatihan[jumlahData].skor = (float)jumlahSoalBenar / totalSoal * 100;
    if (dataLatihan[jumlahData].skor > 85)
    {
        dataLatihan[jumlahData].rentangNilai = 'A';
    }
    else if (dataLatihan[jumlahData].skor > 70)
    {
        dataLatihan[jumlahData].rentangNilai = 'B';
    }
    else if (dataLatihan[jumlahData].skor > 59)
    {
        dataLatihan[jumlahData].rentangNilai = 'C';
    }
    else
    {
        dataLatihan[jumlahData].rentangNilai = 'D';
    }

    printf("Data berhasil tersimpan\n\n");

    printf("HASIL LATIHAN\n");
    printf("Nama Materi: %s\n", dataLatihan[jumlahData].namaMateri);
    printf("Latihan Ke: %d\n", dataLatihan[jumlahData].latihanKe);
    printf("Skor: %.2f%%\n", dataLatihan[jumlahData].skor);
    printf("Evaluasi:\n");
    evaluasi(dataLatihan[jumlahData].rentangNilai);
    printf("===================\n\n");

    jumlahData++;

}

void lihatDaftarLatihan()
{

    if (jumlahData == 0)
    {
        printf("Latihan kosong. Segera input data latihan!\n\n");
        getchar();
        return;
    }

    printf("\n===== DAFTAR LATIHAN =====\n");
    for (int i = 0; i < jumlahData; i++)
    {
        printf("Nomor: %d\n", (i + 1));
        printf("Tanggal: %d-%d-%d\n", dataLatihan[i].tanggal, dataLatihan[i].bulan, dataLatihan[i].tahun);
        printf("Nama Materi: %s\n", dataLatihan[i].namaMateri);
        printf("Latihan Ke: %d\n", dataLatihan[i].latihanKe);
        printf("Skor: %.2f%%\n\n", dataLatihan[i].skor);
    }

}

void urutkanLatihanTerKecil()
{

    if (jumlahData == 0)
    {
        printf("Latihan kosong. Segera input data latihan!\n\n");
        getchar();
        return;
    }

    printf("\n===== Urutan Latihan =====\n");

    struct DataLatihan dataTerUrut[100];

    for (int i = 0; i < jumlahData; i++)
    {
        dataTerUrut[i] = dataLatihan[i];
    }

    for (int i = 0; i < jumlahData - 1; i++)
    {
        for (int j = 0; j < jumlahData - 1 - i; j++)
        {
            if (dataTerUrut[j].skor > dataTerUrut[j + 1].skor)
            {
                struct DataLatihan temp = dataTerUrut[j];
                dataTerUrut[j] = dataTerUrut[j + 1];
                dataTerUrut[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < jumlahData; i++)
    {
        printf("Nomor: %d\n", (i + 1));
        printf("Tanggal: %d-%d-%d\n", dataTerUrut[i].tanggal, dataTerUrut[i].bulan, dataTerUrut[i].tahun);
        printf("Nama Materi: %s\n", dataTerUrut[i].namaMateri);
        printf("Latihan Ke: %d\n", dataTerUrut[i].latihanKe);
        printf("Skor: %.2f%%\n\n", dataTerUrut[i].skor);
    }
}

void cariRentangNilai()
{

    if (jumlahData == 0)
    {
        printf("Latihan kosong. Segera input data latihan!\n\n");
        getchar();
        return;
    }

    printf("===== Rentang Nilai =====\n");
    printf("A. (86-100)\n");
    printf("B. (71-85)\n");
    printf("C. (60-70)\n");
    printf("D. (0-59)\n");

    char pilihanRentang;

    while (1 == 1)
    {
        printf("\nPilih rentang: ");
        scanf("%c", &pilihanRentang);

        pilihanRentang = toupper(pilihanRentang);

        if (pilihanRentang == 'A' || pilihanRentang == 'B' || pilihanRentang == 'C' || pilihanRentang == 'D')
        {
            break;
        }
        else
        {
            printf("ERROR: Input yang diterima adalah A-D");
            getchar();
        }
    }

    getchar();
    tampilkanNilaiRentang(pilihanRentang);
}

void perkembanganPerMateri()
{

    if (jumlahData == 0)
    {
        printf("Latihan kosong. Segera input data latihan!\n\n");
        getchar();
        return;
    }

    printf("===== Perkembangan Per Materi =====\n");
    int j = 1;
    for (int i = 0; i < jumlahData; i++)
    {
        if (dataLatihan[i].latihanKe == 1)
        {
            printf("%d. %s\n", j, dataLatihan[i].namaMateri);
            j++;
        }
    }

    char materiTerPilih[100];
    printf("\nMasukkan Nama Materi: ");
    scanf("%s[\n]", &materiTerPilih);

    int jumlahMateriTerpilih = 0;
    float skorTotal = 0;
    float skorRataRata;
    int indeksTerakhir = -1, indeksDuaTerakhir = -1;

    for (int i = 0; i < jumlahData; i++)
    {
        if (strcmp(materiTerPilih, dataLatihan[i].namaMateri) == 0)
        {
            printf("Nomor: %d\n", (i + 1));
            printf("Tanggal: %d-%d-%d\n", dataLatihan[i].tanggal, dataLatihan[i].bulan, dataLatihan[i].tahun);
            printf("Latihan Ke: %d\n", dataLatihan[i].latihanKe);
            printf("Skor: %.2f%%\n\n", dataLatihan[i].skor);
            skorTotal += dataLatihan[i].skor;

            if (indeksTerakhir == -1 || dataLatihan[i].latihanKe > dataLatihan[indeksTerakhir].latihanKe)
            {
                indeksDuaTerakhir = indeksTerakhir;
                indeksTerakhir = i;
            }

            jumlahMateriTerpilih++;
        }
    }

    if (jumlahMateriTerpilih == 0)
    {
        printf("ERROR: Tidak ada materi %s pada data\n\n", materiTerPilih);
        return;
    }
    else if (jumlahMateriTerpilih >= 2)
    {
        skorRataRata = skorTotal / jumlahMateriTerpilih;
        printf("\nRANGKUMAN\n");
        printf("Hasil latihan soal pada materi %s memiliki skor rata-rata %.2f%%\n", dataLatihan[indeksTerakhir].namaMateri, skorRataRata);
        if (dataLatihan[indeksTerakhir].skor > dataLatihan[indeksDuaTerakhir].skor)
        {
            float selisih = dataLatihan[indeksTerakhir].skor - dataLatihan[indeksDuaTerakhir].skor;
            printf("Skor Anda pada dua latihan terakhir mengalami peningkatan sebesar %.2f%%, yaitu dari %.2f%% menjadi %.2f%%.\n", selisih, dataLatihan[indeksDuaTerakhir].skor, dataLatihan[indeksTerakhir].skor);
        }
        else if (dataLatihan[indeksTerakhir].skor == dataLatihan[indeksDuaTerakhir].skor)
        {
            printf("Skor Anda pada dua latihan terakhir konsisten pada angka %.2f%%.\n", dataLatihan[indeksTerakhir].skor);
        }
        else
        {
            float selisih = dataLatihan[indeksDuaTerakhir].skor - dataLatihan[indeksTerakhir].skor;
            printf("Skor Anda pada dua latihan terakhir mengalami penurunan sebesar %.2f%%, yaitu dari %.2f%% menjadi %.2f%%.\n", selisih, dataLatihan[indeksDuaTerakhir].skor, dataLatihan[indeksTerakhir].skor);
        }
    }

    printf("\n===================\n\n");
}

int main()
{
    int pilihanMenu;

    printf("==============================\n");
    printf("PROGRAM PENCATATAN DAN\nEVALUASI SKOR LATIHAN UJIAN\n");
    printf("==============================\n\n");

    do
    {
        printf("\n===== MENU UTAMA =====\n");
        printf("1. Catat Latihan Baru\n"); /*input*/
        printf("2. Lihat Semua Latihan\n");
        printf("3. Perkembangan Latihan per Materi\n");
        printf("4. Data latihan soal terurut dari skor terendah\n");
        printf("5. Cari Nilai Berdasarkan Rentang\n");
        printf("6. Keluar\n");

        printf("\nPilih Menu: ");
        scanf("%d", &pilihanMenu);
        printf("===================\n\n");

        switch (pilihanMenu)
        {
        case 1:
            inputLatihan();
            break;

        case 2:
            lihatDaftarLatihan();
            break;

        case 3:
            perkembanganPerMateri();
            break;
            
        case 4:
            urutkanLatihanTerKecil();
            break;

        case 5:
            cariRentangNilai();
            break;

        case 6:
            printf("Terima Kasih Sudah Memakai Program Ini\n");
            printf("==========Program Selesai==========\n");
            break;

        default:
            printf("ERROR: Mohon ketik angka 1-6\n\n");
            break;
        }

    } while (pilihanMenu != 6);

    return 0;
}
```

## Satu Kendala serta Upaya Perbaikannya
Pada tahap perancangan validasi input, saya menghadapi kesulitan membuat validasi tanggal. Hal ini karena setiap bulan memiliki jumlah hari berbeda terutama pada bulan februari yang berbedsa jumlah harinya pada tahun kabisat.

Saya memperbaiki masalah tersebut dengan membuat percabangan untuk memvallidasi tanggal, bulan, dan tahun, berdasarkan jumlah hari dalam sebulan dan tahun kabisat (tahun kelipatan 4, tetapi bukan kellipatan 100 selain kelipatan 400).

#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct DataLatihan
{
    char namaMateri[50];
    int latihanKe;
    float skor;
    int tanggal;
    int bulan;
    int tahun;
    char rentangNilai;
};

struct DataLatihan dataLatihan[50];
int jumlahData = 0;

void inputLatihan();
void lihatDaftarLatihan();
void perkembanganPerMateri();
void urutkanLatihanTerKecil();
void cariRentangNilai();
void tampilkanNilaiRentang(char pilihanRentang);
void evaluasi(char rentangNilai);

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

        if (scanf("%d", &pilihanMenu) != 1)
        {
            int c;
            while ((c = getchar()) != '\n')
                ;
            printf("===================\n\n");
            printf("ERROR: Mohon ketikkan angka\n\n");
            continue;
        }
        getchar();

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

void inputLatihan()
{
    
    if (jumlahData >= 50)
    {
        printf("ERROR: Data telah melebihi kapasitas (50 data)");
        return;
    }
    
    printf("\n===== INPUT LATIHAN =====\n");
    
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
        else if (tahun <= 0 || bulan <= 0 || bulan > 12 || tanggal <= 0 || tanggal > akhirBulan[bulan - 1] || (tanggal == 29 && bulan == 2 && (tahun % 4 != 0 && (tahun % 100 == 0 || tahun % 400 != 0))))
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

    do
    {
        printf("Nama Materi: ");
        fgets(dataLatihan[jumlahData].namaMateri, sizeof(dataLatihan[jumlahData].namaMateri), stdin);
        dataLatihan[jumlahData].namaMateri[strcspn(dataLatihan[jumlahData].namaMateri, "\n")] = '\0';
    } while (strlen(dataLatihan[jumlahData].namaMateri) == 0 || strspn(dataLatihan[jumlahData].namaMateri, " \t\n") == strlen(dataLatihan[jumlahData].namaMateri));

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
        if (scanf("%d", &jumlahSoalBenar) != 1)
        {
            int c;
            while ((c = getchar()) != '\n')
                ;
            printf("ERROR: Input harus berupa angka\n");
        }
        else if (jumlahSoalBenar < 0)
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
        if (scanf("%d", &totalSoal) != 1)
        {
            int c;
            while ((c = getchar()) != '\n')
                ;
            printf("ERROR: Input harus berupa angka\n");
        }
        else if (totalSoal <= 0)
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
    
    printf("Tekan Enter untuk kembali ke menu utama!\n");
    getchar();
}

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

    printf("===================\n\n");
    printf("Tekan Enter untuk kembali ke menu utama!\n");
    getchar();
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

    char materiTerPilih[50];

    do
    {
        printf("\nMasukkan Nama Materi: ");
        fgets(materiTerPilih, sizeof(materiTerPilih), stdin);
        materiTerPilih[strcspn(materiTerPilih, "\n")] = '\0';
    } while (strlen(materiTerPilih) == 0);

    int jumlahMateriTerpilih = 0;
    float skorTotal = 0;
    float skorRataRata;
    int indeksTerakhir = -1, indeksDuaTerakhir = -1;

    for (int i = 0; i < jumlahData; i++)
    {
        if (strcmp(materiTerPilih, dataLatihan[i].namaMateri) == 0)
        {
            printf("\nNomor: %d\n", (i + 1));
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
        printf("===================\n\n");
        printf("Tekan Enter untuk kembali ke menu utama!\n");
        getchar();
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
    printf("Tekan Enter untuk kembali ke menu utama!\n");
    getchar();
    return;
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

    struct DataLatihan dataTerUrut[50];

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

    printf("Tekan Enter untuk kembali ke menu utama!\n");
    getchar();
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

void tampilkanNilaiRentang(char pilihanRentang)
{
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

    printf("===================\n\n");
    printf("Tekan Enter untuk kembali ke menu utama!\n");
    getchar();
    return;
}

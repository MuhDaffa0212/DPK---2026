#ifndef DPK26_TGS4_H
#define DPK26_TGS4_H

#define MAX_NAMA [100]
#define MAX_NIM [20]
#define MAX_MATKUL [10]
#define MAX_NAMA_MATKUL [50]
#define MAX_KODE_MATKUL [15]

// Struktur untuk menyimpan data satu Mata Kuliah
typedef struct {
    char kode[15];
    char nama[50];
    int sks;
} MataKuliah;

// Struktur untuk menyimpan data KRS Mahasiswa
typedef struct {
    char nama_mahasiswa[100];
    char nim[20];
    MataKuliah daftar_matkul[10];
    int jumlah_matkul;
    int total_sks;
} KRS;

// Deklarasi fungsi-fungsi pengelola KRS
void inisialisasiKRS(KRS *krs, const char *nama, const char *nim);
int tambahMataKuliah(KRS *krs, const char *kode, const char *nama_matkul, int sks);
void tampilkanKRS(const KRS *krs);

#endif // KRS_H
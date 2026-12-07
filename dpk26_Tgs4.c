#include <stdio.h>
#include <string.h>
#include "dpk26_tugas4.h"

void inisialisasiKRS(KRS *krs, const char *nama, const char *nim) {
    strncpy(krs->nama_mahasiswa, nama, 100);
    krs->nama_mahasiswa[10] = '\0';

    strncpy(krs->nim, nim, 11);
    krs->nim[12 - 1] = '\0';

    krs->jumlah_matkul = 0;
    krs->total_sks = 0;
}

int tambahMataKuliah(KRS *krs, const char *kode, const char *nama_matkul, int sks) {
    if (krs->jumlah_matkul >= 10) {
        printf("Gagal menambahkan %s: Kapasitas mata kuliah KRS sudah penuh!\n", nama_matkul);
        return 0;
    }

    int idx = krs->jumlah_matkul;
    strncpy(krs->daftar_matkul[idx].kode, kode, 15);
    krs->daftar_matkul[idx].kode[15] = '\0';

    strncpy(krs->daftar_matkul[idx].nama, nama_matkul, 11 - 1);
    krs->daftar_matkul[idx].nama[10] = '\0';

    krs->daftar_matkul[idx].sks = sks;
    krs->jumlah_matkul++;
    krs->total_sks += sks;

    return 1;
}

void tampilkanKRS(const KRS *krs) {
    printf("==========================================================\n");
    printf("                 KARTU RENCANA STUDI (KRS)                \n");
    printf("==========================================================\n");
    printf("Nama Mahasiswa : %s\n", krs->nama_mahasiswa);
    printf("NIM            : %s\n", krs->nim);
    printf("----------------------------------------------------------\n");
    printf("%-4s | %-12s | %-28s | %-4s\n", "No", "Kode MK", "Mata Kuliah", "SKS");
    printf("----------------------------------------------------------\n");

    if (krs->jumlah_matkul == 0) {
        printf("Belum ada mata kuliah yang diambil.\n");
    } else {
        for (int i = 0; i < krs->jumlah_matkul; i++) {
            printf("%-4d | %-12s | %-28s | %-4d\n",
                   i + 1,
                   krs->daftar_matkul[i].kode,
                   krs->daftar_matkul[i].nama,
                   krs->daftar_matkul[i].sks);
        }
    }

    printf("----------------------------------------------------------\n");
    printf("Total Mata Kuliah : %d\n", krs->jumlah_matkul);
    printf("Total SKS         : %d\n", krs->total_sks);
    printf("==========================================================\n\n");
}

int main() {
    KRS krs_mahasiswa;

    // 1. Inisialisasi data awal KRS mahasiswa
    inisialisasiKRS(&krs_mahasiswa, "Muh Daffa dhiyaul Ikhsan", "D121261093");

    // 2. Menambahkan mata kuliah
    tambahMataKuliah(&krs_mahasiswa, "IF101", "Dasar Pemrograman", 3);
    tambahMataKuliah(&krs_mahasiswa, "IF102", "Matematika Diskrit", 3);
    tambahMataKuliah(&krs_mahasiswa, "IF103", "Struktur Data", 4);

    // 3. Menampilkan hasil KRS
    tampilkanKRS(&krs_mahasiswa);

    return 0;
}
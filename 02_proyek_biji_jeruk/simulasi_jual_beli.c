#include <stdio.h>
#include <string.h>

// Struktur data untuk merepresentasikan barang
struct Barang {
    char nama[50];
    float harga;
};

// Fungsi untuk menampilkan informasi barang
void tampilkanBarang(struct Barang barang) {
    printf("Nama Barang: %s\n", barang.nama);
    printf("Harga Barang: %.2f\n", barang.harga);
}

// Fungsi untuk melakukan transaksi jual beli sederhana
void jualBeli(struct Barang barang, float danaPembeli) {
    printf("\n--- Transaksi Jual Beli ---\n");
    tampilkanBarang(barang);
    printf("Dana Pembeli: %.2f\n", danaPembeli);

    if (danaPembeli >= barang.harga) {
        printf("Transaksi berhasil! Pembeli mendapatkan %s.\n", barang.nama);
        printf("Sisa dana pembeli: %.2f\n", danaPembeli - barang.harga);
    } else {
        printf("Transaksi gagal! Dana tidak mencukupi.\n");
    }
}

int main() {
    // Membuat contoh barang
    struct Barang buku;
    strcpy(buku.nama, "Buku Pemrograman C");
    buku.harga = 50000.00;

    // Melakukan simulasi jual beli
    float uangSaya = 60000.00;
    jualBeli(buku, uangSaya);

    return 0;
}
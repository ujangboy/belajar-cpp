/*#include <iostream>
#include <string>

int main() {
    std::string nama;
    std::string alamat;
    int usia;

    std::cout << "Masukkan Nama: ";
    std::getline(std::cin, nama);

    std::cout << "Masukkan Alamat: ";
    std::getline(std::cin, alamat);

    std::cout << "Masukkan Usia: ";
    std::cin >> usia;
    std::cin.ignore(); // Membersihkan newline dari buffer input

    std::cout << "\n--- Biodata ---\n";
    std::cout << "Nama: " << nama << std::endl;
    std::cout << "Alamat: " << alamat << std::endl;
    std::cout << "Usia: " << usia << " tahun" << std::endl;

    return 0;
}*/

#include <iostream>
#include <string>

// Kelas untuk merepresentasikan barang
class Barang {
public:
    std::string nama;
    float harga;

    // Konstruktor untuk inisialisasi objek Barang
    Barang(std::string n, float h) : nama(n), harga(h) {}

    // Metode untuk menampilkan informasi barang
    void tampilkanBarang() const {
        std::cout << "Nama Barang: " << nama << std::endl;
        std::cout << "Harga Barang: " << harga << std::endl;
    }
};

// Fungsi untuk melakukan transaksi jual beli sederhana
void jualBeli(const Barang& barang, float danaPembeli) {
    std::cout << "\n--- Transaksi Jual Beli ---\n";
    barang.tampilkanBarang();
    std::cout << "Dana Pembeli: " << danaPembeli << std::endl;

    if (danaPembeli >= barang.harga) {
        std::cout << "Transaksi berhasil! Pembeli mendapatkan " << barang.nama << "." << std::endl;
        std::cout << "Sisa dana pembeli: " << danaPembeli - barang.harga << std::endl;
    } else {
        std::cout << "Transaksi gagal! Dana tidak mencukupi." << std::endl;
    }
}

int main() {
    // Membuat contoh barang menggunakan konstruktor
    Barang buku("Buku Pemrograman C++", 65000.00);

    // Melakukan simulasi jual beli
    float uangSaya = 70000.00;
    jualBeli(buku, uangSaya);

    return 0;
}
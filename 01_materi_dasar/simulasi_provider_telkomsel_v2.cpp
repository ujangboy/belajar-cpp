#include <iostream>
using namespace std;

struct Paket {
    string nama;
    int harga;
    double kuota;
};

void tampilkanPaket(Paket paket[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {
        cout << i + 1 << ". " << paket[i].nama << " (Rp " << paket[i].harga << ")" << endl;
    }
    cout << jumlah + 1 << ". Kembali ke menu utama" << endl;
}

void beliPaket(Paket paket[], int jumlah, int &saldo, double &paketInternet) {
    int pilihan;
    cout << "Pilih paket (1-" << jumlah + 1 << "): ";
    cin >> pilihan;
    
    if (pilihan >= 1 && pilihan <= jumlah) {
        Paket selected = paket[pilihan - 1];
        if (saldo < selected.harga) {
            cout << "Saldo tidak mencukupi untuk membeli " << selected.nama << "." << endl;
        } else {
            saldo -= selected.harga;
            paketInternet += selected.kuota;
            cout << "Paket berhasil diaktifkan: " << selected.kuota << "GB." << endl;
            cout << "Sisa saldo Anda: Rp " << saldo << endl;
        }
    } else if (pilihan == jumlah + 1) {
        return; // Kembali
    } else {
        cout << "Pilihan tidak valid." << endl;
    }
}

int main() {
    int saldo = 5000;
    double paketInternet = 0.0;
    char pilihan;

    // Paket Internet
    Paket harian[] = {
        {"Internet Harian 2GB", 12000, 2.0},
        {"Internet Harian 1.2GB", 5000, 1.2},
        {"Internet Harian 500MB", 2000, 0.5}
    };
    Paket bulanan[] = {
        {"Internet Bulanan 30GB", 150000, 30.0},
        {"Internet Bulanan 20GB", 100000, 20.0},
        {"Internet Bulanan 10GB", 50000, 10.0}
    };
    Paket mingguan[] = {
        {"Internet Mingguan 10GB", 50000, 10.0},
        {"Internet Mingguan 5GB", 30000, 5.0},
        {"Internet Mingguan 2GB", 15000, 2.0}
    };
    int topUpOptions[] = {5000, 10000, 20000, 50000, 100000, 500000};

    while (true) {
        cout << "\n******************** Selamat Datang di Telkomsel ********************" << endl;
        cout << "Saldo Anda: Rp " << saldo << endl;
        cout << "1. Internet Harian\n2. Internet Bulanan\n3. Internet Mingguan\n";
        cout << "4. Isi Saldo\n5. Cek Paket\n6. Keluar\nPilih menu (1-6): ";
        cin >> pilihan;

        if (pilihan == '1') {
            cout << "\n-- Paket Internet Harian --" << endl;
            tampilkanPaket(harian, 3);
            beliPaket(harian, 3, saldo, paketInternet);
        } else if (pilihan == '2') {
            cout << "\n-- Paket Internet Bulanan --" << endl;
            tampilkanPaket(bulanan, 3);
            beliPaket(bulanan, 3, saldo, paketInternet);
        } else if (pilihan == '3') {
            cout << "\n-- Paket Internet Mingguan --" << endl;
            tampilkanPaket(mingguan, 3);
            beliPaket(mingguan, 3, saldo, paketInternet);
        } else if (pilihan == '4') {
            cout << "\n-- Top Up Saldo --" << endl;
            for (int i = 0; i < 6; i++)
                cout << i + 1 << ". Rp " << topUpOptions[i] << endl;
            cout << "7. Kembali ke menu utama" << endl;

            int pilihanTopUp;
            cout << "Pilih top up (1-7): ";
            cin >> pilihanTopUp;

            if (pilihanTopUp >= 1 && pilihanTopUp <= 6) {
                saldo += topUpOptions[pilihanTopUp - 1];
                cout << "Top up berhasil! Saldo sekarang: Rp " << saldo << endl;
            } else if (pilihanTopUp == 7) {
                continue;
            } else {
                cout << "Pilihan tidak valid." << endl;
            }
        } else if (pilihan == '5') {
            cout << "\n-- Info Paket Anda --" << endl;
            if (paketInternet > 0)
                cout << "Paket aktif: " << paketInternet << "GB hingga 23.00." << endl;
            else
                cout << "Anda belum membeli paket internet." << endl;
        } else if (pilihan == '6') {
            cout << "Terima kasih telah menggunakan layanan kami!" << endl;
            break;
        } else {
            cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
        }
    }

    return 0;
}
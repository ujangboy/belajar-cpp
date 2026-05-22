//bikin nafikasi kartu prabayar
#include <iostream>
using namespace std;

int main() {
    int saldo = 5000; // saldo awal
    double PaketInternet = 0.0; // harga paket internet
    int hargaPaketInternet = 0; // harga paket internet
    char pilihan;
    int pilihanInternet;
    int pilihanTopUp;
    while (true) {
       cout << "********************** selamat datang di telkomsel **********************" << endl;
        cout << "Saldo Anda: Rp " << saldo << endl;
        cout << "1. internet harian" << endl;
        cout << "2. internet bulanan" << endl;
        cout << "3. internet mingguan" << endl;
        cout << "4. isi saldo" << endl;
        cout << "5. cek paket internet" << endl;
        cout << "6. keluar" << endl;
        cout << "Pilih menu (1/2): ";
        cin >> pilihan;

        if (pilihan == '1') {
                cout << "silahkan pilih internet harian" << endl;
                cout << "1. Paket Internet Harian 2GB (Rp 12.000)" << endl;
                cout << "2. Paket Internet harian 1,2(Rp 5.000)" << endl;
                cout << "3. Paket Internet Harian 500MB (Rp 2.000)" << endl;
                cout << "4. Kembali ke menu utama" << endl;
                cout << "Pilih paket internet harian (1/2/3/4): ";
                cin >> pilihanInternet;
            if(pilihanInternet == 1 ){
                hargaPaketInternet = 12000;
                if (saldo < hargaPaketInternet) {
                    cout << "Saldo tidak mencukupi untuk membeli paket internet harian." << endl;
                    continue; // Kembali ke menu utama
                }
                saldo -= 12000;
                PaketInternet = 2.0;
                cout << "paket anda berhasil di isi. " << PaketInternet << "GB" << endl;
                cout << "Anda telah membeli paket internet harian 2GB Rp 12.000. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 2) {
                hargaPaketInternet  = 5000;
                if (saldo < hargaPaketInternet) {
                    cout << "Saldo tidak mencukupi untuk membeli paket internet harian." << endl;
                    continue; // Kembali ke menu utama
                }
                saldo -= 5000;
                PaketInternet = 1.2;
                cout << "paket anda berhasil di isi. " << PaketInternet << "GB" << endl;
                cout << "Anda telah membeli paket internet harian 1,2GB Rp 5.000. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 3) {
                hargaPaketInternet = 2000;
                if (saldo < hargaPaketInternet) {
                    cout << "Saldo tidak mencukupi untuk membeli paket internet harian." << endl;
                    continue; // Kembali ke menu utama
                }
                saldo -= 2000;
                PaketInternet = 0.5;
                cout << "paket anda berhasil di isi. " << PaketInternet << "GB" << endl;
                cout << "Anda telah membeli paket internet harian. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 4) {
                continue; // Kembali ke menu utama
            } 
            else {
                cout << "Pilihan tidak valid." << endl;
            }
        
        } else if (pilihan == '2') {
            cout << "silahkan pilih internet bulanan" << endl;  
            cout << "1. Paket Internet Bulanan 30GB (Rp 150.000)" << endl;
            cout << "2. Paket Internet Bulanan 20GB (Rp 100.000)" << endl;
            cout << "3. Paket Internet Bulanan 10GB (Rp 50.000)" << endl;
            cout << "4. Kembali ke menu utama" << endl;
            cout << "Pilih paket internet bulanan (1/2/3/4): ";
            cin >> pilihanInternet;
            if(pilihanInternet == 1 ){
                saldo -= 150000;
                cout << "Anda telah membeli paket internet bulanan. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 2) {
                saldo -= 100000;
                cout << "Anda telah membeli paket internet bulanan. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 3) {
                saldo -= 50000;
                cout << "Anda telah membeli paket internet bulanan. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 4) {
                continue; // Kembali ke menu utama
            } else {
                cout << "Pilihan tidak valid." << endl;
            }
        } else if (pilihan == '3') {
            cout << "silahkan pilih internet mingguan" << endl;
            cout << "1. Paket Internet Mingguan 10GB (Rp 50.000)" << endl;
            cout << "2. Paket Internet Mingguan 5GB (Rp 30.000)" << endl;
            cout << "3. Paket Internet Mingguan 2GB (Rp 15.000)" << endl;
            cout << "4. Kembali ke menu utama" << endl;
            cout << "Pilih paket internet mingguan (1/2/3/4): ";
            cin >> pilihanInternet;
            if(pilihanInternet == 1 ){
                saldo -= 50000;
                cout << "Anda telah membeli paket internet mingguan. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 2) {
                saldo -= 30000;
                cout << "Anda telah membeli paket internet mingguan. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 3) {
                saldo -= 15000;
                cout << "Anda telah membeli paket internet mingguan. Saldo tersisa: Rp " << saldo << endl;
            } else if (pilihanInternet == 4) {
                continue; // Kembali ke menu utama
            } else {
                cout << "Pilihan tidak valid." << endl;
            }
        } else if (pilihan == '4') {
            cout << "1. saldo 5.000" << endl;
            cout << "2. saldo 10.000" << endl;
            cout << "3. saldo 20.000" << endl;
            cout << "4. saldo 50.000" << endl;
            cout << "5. saldo 100.000" << endl;
            cout << "6. saldo 500.000" << endl;
            cout << "7. kembali ke menu utama" << endl; 
            cout << "Pilih jumlah top up saldo (1/2/3/4/5/6/7): ";
            cin >> pilihanTopUp;
            if (pilihanTopUp == 1) {
                saldo += 5000;
                cout << "Saldo Anda telah di top up. Saldo sekarang: Rp " << saldo << endl;
            } else if (pilihanTopUp == 2) {
                saldo += 10000;
                cout << "Saldo Anda telah di top up. Saldo sekarang: Rp " << saldo << endl;
            } else if (pilihanTopUp == 3) {
                saldo += 20000;
                cout << "Saldo Anda telah di top up. Saldo sekarang: Rp " << saldo << endl;
            } else if (pilihanTopUp == 4) {
                saldo += 50000;
                cout << "Saldo Anda telah di top up. Saldo sekarang: Rp " << saldo << endl;
            } else if (pilihanTopUp == 5) {
                saldo += 100000;
                cout << "Saldo Anda telah di top up. Saldo sekarang: Rp " << saldo << endl;
            } else if (pilihanTopUp == 6) {
                saldo += 500000;
                cout << "Saldo Anda telah di top up. Saldo sekarang: Rp " << saldo << endl;
            } else if (pilihanTopUp == 7) {
                continue; // Kembali ke menu utama
            } 
            else {
                cout << "Pilihan tidak valid." << endl;
            }

        } else if (pilihan == '5') {
            cout << "internet telah aktif sampai 23.00: " << endl;
            if (PaketInternet > 0) {
                cout << "Anda memiliki paket internet sebesar " << PaketInternet << "GB." << endl;
            } else {
                cout << "Anda belum membeli paket internet." << endl;
            }
        } else if (pilihan == '6') {
            cout << "keluar" << endl;   
            cout << "Terima kasih telah menggunakan layanan kami." << endl;
            break; // Keluar dari loop
        } else {
            cout << "Pilihan tidak valid. Silakan coba lagi." << endl;


            
            
           
      

        
    }

}
 return 0;
}


//bikin lebih kumplit lagi bisa cek saldo cek paket internet yang sudah dibeli
//bikin menu keluar     
//bikin menu cek paket internet yang sudah dibeli
//bikin menu cek saldo
// bisa top up saldo 
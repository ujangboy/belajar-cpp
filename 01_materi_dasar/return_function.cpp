//materi return.cpp

/*#include <iostream>
using namespace std;

int tambah(int a, int b) {
    return a + b;
}*/

/*int main() {
    int x = 5;
    int y = 10;
    int hasil = tambah(x, y);
    cout << "Hasil penjumlahan: " << hasil << endl;
    return 0;
}*/

// contoh lain return dengan 
/*#include <iostream>
using namespace std;

string namaLengkap(string namaDepan, string namaBelakang){
    return namaDepan + " " + namaBelakang;
     
}

string formatNama(string nama){
    if (nama.empty()) {
        nama[0] = toupper(nama[0]);// mengubah huruf pertama menjadi kapital
        for(size_t i = 1; i < nama.size(); ++i){
            nama[i] = tolower(nama[i]);  // mengubah huruf selanjutnya menjadi huruf kecil
        }
    }
    return nama;
}

int main(){

    string depan, belakang;
    cout << "Masukan nama depan: ";
    cin >> depan;
    cout << "masukan nama belakang: ";
    cin >> belakang;
// mengubah nama depan dan belakang menjadi format yang benar
    // dengan huruf pertama kapital dan sisanya huruf kecil
    depan = formatNama(depan);
    belakang = formatNama(belakang);

    string nama = namaLengkap(depan, belakang);
    cout << "Nama lengkap: " << nama << endl;

    return 0;
}*/

//Buat fungsi yang menghitung faktorial dari sebuah angka. Jika angka negatif, return -1.

#include <iostream>
using namespace std;
int faktorial(int n) {
    if (n < 0) {
        return -1; // Return -1 untuk angka negatif
    }
    int hasil = 1;
    for (int i = 1; i <= n; ++i) {
        hasil *= i;
    }
    return hasil;
}

int main() {
    int angka;
    cout << "Masukkan angka: ";
    cin >> angka;

    int hasil = faktorial(angka);
    if (hasil == -1) {
        cout << "Faktorial tidak terdefinisi untuk angka negatif." << endl;
    } else {
        cout << "Faktorial dari " << angka << " adalah: " << hasil << endl;
    }

    return 0;
}

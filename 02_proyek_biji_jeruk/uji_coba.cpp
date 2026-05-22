#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Masukkan nilai (pilih salah satu: 25, 50, 75): ";
    cin >> n;

    // Validasi input
    if (n == 25 || n == 50 || n == 75) {
        // Cek genap atau ganjil
        if (n % 2 == 0) {
            cout << "Bilangan Genap: " << n << endl;
        } else {
            cout << "Bilangan Ganjil: " << n << endl;
        }
    } else {
        cout << "Bilangan Tidak Valid!!" << endl;
        cout << "Silakan masukkan angka: 25, 50, atau 75." << endl;
    }

    return 0;
}
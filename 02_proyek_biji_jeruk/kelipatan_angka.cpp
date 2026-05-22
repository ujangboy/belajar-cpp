#include <iostream>
using namespace std;

void bilanganKelipatan(int awal, int akhir, int kelipatan) {
    for (int i = awal; i <= akhir; i++){
        if (i % kelipatan == 0) {
            cout << i << " ";
        }
    }
}

int main(){
    int awal, akhir, kelipatan;
    cout << "masukan angka awal: ";
    cin >> awal;
    cout << "masukan angka akhir: ";
    cin >> akhir;
    cout << "masukan kelipan: ";
    cin >> kelipatan;
    cout << "bilangan kelipatan " << kelipatan << " dari " << awal << " sampai " << akhir << ": ";    Copilot: Disable Inline Suggestions
    bilanganKelipatan(awal, akhir, kelipatan);
    return 0;
}

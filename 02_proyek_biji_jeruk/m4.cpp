/*#include <iostream>
using namespace std;

    string cekGanjilGenap(int angka) {
        if (angka % 2 == 0) {
            return "Genap";
        } else {
            return "Ganjil";
        }
    }

    void tampilkanHasil(int awal, int akhir) {
        cout << "menampilkan bilangan gangil dan genap" << awal << " sampai " << akhir << endl;
        for (int i = awal; i <= akhir; i++) {
            cout << i << " adalah " << cekGanjilGenap(i) << endl;
        }
    }
    
    }
int main() {
    int awal, akhir;
    cout << "Masukkan angka awal: ";
    cin >> awal;
    cout << "Masukkan angka akhir: ";
    cin >> akhir;
    cout << "Menampilkan bilangan genap dan ganjil dari " << awal << " sampai " << akhir << endl;
    tampilkanHasil(awal, akhir);
   
    
    return 0;   
}*/

/*#include <iostream>
using namespace std;
void tampilkanGenap(int batas) {
  
    for (int i = 1; i <= batas; i++)
        if (i % 2 == 0) {
            cout << i << " ";
        }

    cout << endl;
}

void tampilkanGanjil(int batas) {
    
    for (int i = 1; i <= batas; i++)
        if (i % 2 != 0) {
            cout << i << " ";
        }

    cout << endl;
}

int main() {
    int batas;
    cout << "Masukkan batas angka: ";
    cin >> batas;

    cout << "Menampilkan bilangan genap dan ganjil dari 1 sampai " << batas << endl;
    tampilkanGenap(batas);
    cout << "Menampilkan bilangan ganjil dari 1 sampai " << batas << endl;
    tampilkanGanjil(batas);

    return 0;
}*/

#include <iostream>
using namespace std;

void tampilkanGenap(int awal, int akhir) {
    cout << "bilangan genap: ";
    for (int i = awal; i <= akhir; i++){
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
}

void tampilkanGanjil(int awal, int akhir) {
    cout << "bilangan ganjil: ";
    for (int i = awal; i <= akhir; i++) {
        if (i % 2 != 0) {
            cout << i << " ";
        }
    }
    cout << endl;
}
int main(){
    int awal,akhir;
    cout << "Masukan angka awal: ";
    cin >> awal;
    cout << "Masukan angka akhir: ";
    cin >> akhir;

    tampilkanGenap(awal,akhir);
    tampilkanGanjil(awal,akhir);
    return 0;
}
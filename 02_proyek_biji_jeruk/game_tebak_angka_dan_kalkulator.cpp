/*#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Masukkan nilai (pilih salah satu: 25, 50, 75): ";
    cin >> n;

    
    if (n == 25 || n == 50 || n == 75) {
        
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
}*/

/*#include <iostream>
using namespace std;

int main(){

float angka1, angka2;
char pilihan;

        cout << "\n===== SELAMAT DATANG DIKALKULATOR CLUBOY\n";
        
        cout << "Masukan nilai pertama: ";
        cin >> angka1;
        
        cout << "Silahkan Pilih Operator!!\n";
        cout << "1. Perkalian" << endl;
        cout << "2. Tambah" << endl;
        cout << "3. Kurang" << endl;
        cout << "4. pembagian" << endl << endl;
        cin >> pilihan;
         
        cout << "Masukan nilai kedua: ";
        cin >> angka2;

        switch (pilihan)
        {
        case '1':
           cout << "Hasil " << angka1 << " dikali " << angka2 << " = " << (angka1 * angka2);
            break;
        case '2':
            cout << "Hasil " << angka1 << " Tambah " << angka2 << " = " << (angka1 + angka2);
            break;
        case '3':
            cout << "Hasil " << angka1 << " kurang " << angka2 << " = " << (angka1 - angka2);
            break;
        case '4':
           cout << "Hasil " << angka1 << " dibagi " << angka2 << " = " << (angka1 / angka2);
            break;

        default:
           cout << "tidak ada hasil";
            break;
        }


    cin.get();
    return 0;
}*/



#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){

int angka;
int angkaHantu;
int percobaan;

srand(time(NULL));
angka = (rand() % 100) + 1; // Menghasilkan angka acak antara 1 hingga 100

cout << "**************  GAME TEBAK ANGKA  ***************\n";

    do {
        cout << "Masukkan angka antara 1 hingga 100: ";
        cin >> angkaHantu;
        percobaan++;

        if(angkaHantu > angka){
            cout << "angka terlalu tinggi\n";
        }
        else if (angkaHantu < angka){
            cout << "angka terlalu kecil\n";
        }
        else {
            cout << "selamat atas percobaan " << percobaan << " kamu berhasil menebak angka " << angka;
        }

    }while (angkaHantu != angka);

    return 0;
}

/*#include <iostream>
using namespace std;

int main(){

     int i = 0;
    // Program untuk meminta input buah dari pengguna
    // Program akan meminta input buah sebanyak 3 kali
    string buah;
do {
    cout << "masukan 3 buah yang kamu suka: ";
    cin >> buah;
    i++;
    if (i == 3) {
        cout << "ini buah yang kamu suka." << endl;
        break;
    }
} while (i <= 3);
    return 0;
}*/

#include <iostream>
using namespace std;
// Program untuk meminta input buah dari pengguna
// Program akan meminta input buah sebanyak 3 kali
int main(){
string buah;
int i = 0;

for(i = 0; i < 3; i++){
    cout << "masukan 3 buah yang kamu suka: ";
    cin >> buah;
    if (i == 2) {
        cout << "ini buah yang kamu suka." << endl;
        break;
    }
   return 0;
}


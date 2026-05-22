/*#include <iostream>
using namespace std;

int main(){

    for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
       cout << i << " " << j << endl;

    }
}

    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {

    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            if ((i == 2 && j >= 1 && j <= 3)) {
                cout << "[0] ";
            }else {
                cout << "[ ] ";
            }
        }
        cout << endl;
    }
    return 0;
}*/

#include <iostream>
using namespace std;

void kalkulator() {
    int a, b;
    char op;
    cout << "Masukkan operasi (contoh: 5 + 3): ";
    cin >> a >> op >> b;

    switch (op) {
        case '+': cout << "Hasil: " << a + b << endl; break;
        case '-': cout << "Hasil: " << a - b << endl; break;
        case '*': cout << "Hasil: " << a * b << endl; break;
        case '/': cout << "Hasil: " << a / b << endl; break;
        default: cout << "Operator tidak dikenal\n";
    }
}

void pola() {
    int n;
    cout << "Ukuran segitiga: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

int main() {
    int pilihan;
    do {
        cout << "\nMenu:\n1. Kalkulator\n2. Generator Pola\n0. Keluar\nPilihan: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: kalkulator(); break;
            case 2: pola(); break;
            case 0: cout << "Keluar...\n"; break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (pilihan != 0);

    return 0;
}
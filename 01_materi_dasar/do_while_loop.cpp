/*#include <iostream>
using namespace std;

int main() {
    int i = 0;

    do {
        cout << "Angka ke-" << i << endl;
        i++;
    } while (i < 5);

    return 0;
}*/

/*#include <iostream>
#include <string>
using namespace std;

int main() {
    string username, password;
    const string USER_VALID = "asep";
    const string PASS_VALID = "1234";

    bool loginBerhasil = false;

    do {
        cout << "Masukkan username: ";
        cin >> username;
        cout << "Masukkan password: ";
        cin >> password;

        if (username == USER_VALID && password == PASS_VALID) {
            cout << "Login berhasil! Selamat datang, Asep 🎉" << endl;
            loginBerhasil = true;
        } else {
            cout << "Login gagal. Coba lagi.\n" << endl;
        }

    } while (!loginBerhasil);

    return 0;
}*/

/*#include <iostream>
#include <string>
using namespace std;

int main() {
    string username, password;
    const string USER_VALID = "asep gamer";
    const string PASS_VALID = "saya suka coding";
    bool loginBerhasil = false;

    do {
        cout << "Masukkan username: ";
        getline(cin, username);
        cout << "Masukkan password: ";
        getline(cin, password);

        if (username == USER_VALID && password == PASS_VALID) {
            cout << "Login berhasil! Selamat datang, " << username << " 🎉" << endl;
            loginBerhasil = true;
        } else {
            cout << "Login gagal. Coba lagi.\n" << endl;
        }

    } while (!loginBerhasil);

    return 0;
}*/
//- getline(cin, variabel) membaca seluruh baris input (termasuk spasi), jadi cocok untuk nama lengkap, kalimat, atau password yang tidak dipotong.




#include <iostream>
using namespace std;

int main(){

    int angka1, angka2, hasil, pilihan;
    char ulang;

    do{
        cout << "masukan angka pertama: ";
        cin >> angka1;

        cout << "masukan angka kedua: ";
        cin >> angka2;
        

        cout << "pilihlah operator yang kamu inginkan! " << endl;
        cout << "1. penjumlahan" << endl;
        cout << "2. pengurangan" << endl;
        cout << "3. perkalian" << endl;
        cout << "4. pembagian" << endl;
        cout << "masukan pilihanmu (1-4): ";
        cin >> pilihan;

        if (pilihan == 1){
            hasil = angka1 + angka2;
            cout << "penjumlahan dari: " << angka1 << " + " << angka2 << " = " << hasil << endl;
            
        } else if (pilihan == 2){
            hasil = angka1 - angka2;
            cout << "pengurangan dari: " << angka1 << " - " << angka2 << " = " << hasil << endl;
           
        } else if (pilihan == 3){
            hasil = angka1 * angka2;
            cout << "perkalian dari: " << angka1 << " * " << angka2 << " = " << hasil << endl;
           
        } else if (pilihan == 4){
            if(angka2 != 0){
                hasil = angka1 / angka2;
                cout << "pembagian dari: " << angka1 << " / " << angka2 << " = " << hasil << endl;
               
            } else {
                cout << "anda tidak bisa membagi dengan angka 0" << endl;
            }
        } else {
            cout << "yang kamu maksud tidak ada dalam pilihan" << endl;
            cout << "pilihlah angka 1-4 untuk memilih operator! " << endl;
        }
        
        cout << "\napakah kamu ingin mengulang? (y/n) " << endl;
        cin >> ulang;
        

    } while (ulang == 'y' || ulang == 'Y');
      cout << "terimakasih" << endl;
    return 0;
}

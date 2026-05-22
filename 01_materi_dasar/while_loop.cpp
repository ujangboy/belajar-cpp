/*#include <iostream>
using namespace std;

int main(){
    
    int i = -1;
   while (i <= 10)
   {
    cout << " angka ke-" << i << endl;
      i++;
   }


    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
   
       
       int angka = 0;
       while(angka < 10 )
         {
            cout << "nasukan angka 1-10: ";
            cin >> angka;
        
        if(angka < 10)
           {
            cout << "angka kurang dari 10 ";
           }
        else {
            cout << "angka anda tidak bisa input karna lebih dari 10";
        }
         
         }
    return 0;
}*/

//kalkulator pake while

/*#include <iostream>
using namespace std;

int main() {

   int angka1, angka2, hasil, pilihan;
   char ulang;

    while (true)
    {

        cout << "\n************** SELAMAT DATANG **************\n";
        cout << "silahkan pilih operator!\n";
        cout << "1. Penjumlahan\n";
        cout << "2. Pengurangan\n";
        cout << "3. Perkalian\n";
        cout << "4. Pembagian\n";
        cout << "5. Exit\n";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            cout << "masukan angka pertamaa ";
            cin >> angka1;
            cout << "masukan angka keduaa ";
            cin >> angka2;
            hasil = angka1 + angka2;
            cout << "hasil adalah: " << hasil;
            break;

        case 2:
             cout << "masukan angka pertamaa ";
            cin >> angka1;
            cout << "masukan angka keduaa ";
            cin >> angka2;
            hasil = angka1 - angka2;
            cout << "hasil adalah: " << hasil;
            break;

        case 3:
             cout << "masukan angka pertamaa ";
            cin >> angka1;
            cout << "masukan angka keduaa ";
            cin >> angka2;
            hasil = angka1 * angka2;
            cout << "hasil adalah: " << hasil;
             break;

        case 4:
             cout << "masukan angka pertamaa ";
            cin >> angka1;
            cout << "masukan angka keduaa ";
            cin >> angka2;
            if(angka2 != 0)
            {hasil = angka1 / angka2;
            cout << "hasil adalah: " << angka1 / angka2;
            
            }else {cout << "tidak bisa membagi dengan angka 0";}
               break;
        case 5:
        cout << "terima kasih telah menggunakan program ini";
        break;

        

        default:
        cout << "terimakasih" << endl; 
    }
     
    cout << "\napakah kamu ingin selesai (y/n) " << endl;
        cin >> ulang;
        if (ulang == 'y' || ulang == 'N'){
            break;
        };

}
    return 0;
}*/


/*#include <iostream>
using namespace std;
int main(){
    int a, b, hasil;
    char pilihan;
while (true) {
    
    cout << "Ketik 1 untuk penjumlahan: ";
    cin >> pilihan;

    if (pilihan == '1') {
        cout << "Angka 1: "; cin >> a;
        cout << "Angka 2: "; cin >> b;
        hasil = a + b;
        cout << "Hasil: " << hasil << endl;
        break;
    } else {
        cout << "Pilihan tidak valid. Keluar." << endl;
        break;
    }
}

return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
    int i = 40;
    while (i < 50) {
        cout << "Angka: " << i << endl;
        i++;
    }

    //for (int i = 0; i < 5; i++) {
      //  cout << "Angka: " << i << endl;
    //}

    return 0;
}*/

#include <iostream>
using namespace std;

int main(){

    int saldo = 5000; // saldo awal
   int hargaBarang = 0;
    char pilihan;
    while (true) {
        cout << "********************** Selamat Datang di Toko Kami **********************" << endl;
        cout << "Saldo Anda: Rp " << saldo << endl;
        cout << "1. Beli Barang A (Rp 2000)\n";
        cout << "2. Beli Barang B (Rp 3000)\n";
        cout << "3. Cek Saldo\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu (1/2/3/4): ";
        cin >> pilihan;

        if (pilihan == '1') {
            hargaBarang = 2000;
            if (saldo >= hargaBarang) {
                saldo -= hargaBarang;
                cout << "Anda telah membeli Barang A. Saldo tersisa: Rp " << saldo << endl;
            } else {
                cout << "Saldo tidak mencukupi untuk membeli Barang A." << endl;
            }
        } else if (pilihan == '2') {
            hargaBarang = 3000;
            if (saldo >= hargaBarang) {
                saldo -= hargaBarang;
                cout << "Anda telah membeli Barang B. Saldo tersisa: Rp " << saldo << endl;
            } else {
                cout << "Saldo tidak mencukupi untuk membeli Barang B." << endl;
            }
        } else if (pilihan == '3') {
            cout << "Saldo Anda saat ini: Rp " << saldo << endl;
        } else if (pilihan == '4') {
            cout << "Terima kasih telah berbelanja! Sampai jumpa!" << endl;
            break; // Keluar dari loop
        } else {
            cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
        }
    }
    cout << "Program selesai." << endl;
    cout << "Saldo akhir Anda: Rp " << saldo << endl;

    return  0;
}
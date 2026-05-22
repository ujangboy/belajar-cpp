//string mathode
//adalah string method yang digunakan untuk mengubah string menjadi huruf besar atau huruf kecil
// dan menghapus spasi di awal dan akhir string
/*#include <iostream>
#include <string>
using namespace std;
    int main() {
    string nama = "  Ujang   "; // string dengan spasi di awal dan akhir
    cout << "Nama asli: '" << nama << "'" << endl;
    cout << "Nama dalam huruf besar: '" << nama.substr(0, 5
) << "'" << endl; // mengambil substring dari nama
    cout << "Nama dalam huruf kecil: '" << nama.substr(0, 5
) << "'" << endl; // mengambil substring dari nama
    cout << "Nama setelah dihapus spasi: '" << nama.substr(2,
5) << "'" << endl; // mengambil substring dari nama
    cout << "Nama setelah dihapus spasi: '" << nama.substr(2, 5) << "'" << endl; // mengambil substring dari nama
    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
    string kalimat = "Halo Dunia";

    cout << kalimat.length() << endl;   // Panjang string
    cout << kalimat.substr(0, 4) << endl; // Ambil “Halo”
    cout << kalimat.find("Dunia") << endl; // Cari posisi "Dunia"
    cout << kalimat.append("!") << endl;   // Tambah tanda seru

    return 0;
}*/

//           Bayangkan string seperti kalung huruf, dan metode seperti alat untuk:
//               - Mengukur panjangnya (jumlah huruf)
//               - Memotong bagian tertentu
//               - Menambahkan huruf di ujung
//               - Mencari huruf tertentu

//contoh soal buat kata "indonesia" dan tampilkan panjangnya
//contoh soal buat kata "indonesia" menjadi "Indonesia"
//contoh soal buat kata "kipas angin" dan potong kata "kipas"

/*#include <iostream>
#include <string>
using namespace std;

int main(){

    string kata = "indonesia";
    string besar = "Indonesia"; // Kata yang sudah diubah menjadi huruf besar
    string kata2 = "kipas angin";
    cout << "panjang kata " << kata.length() << endl; // Menampilkan panjang kata
    kata.replace(0, 3, "Indo");
    cout << "kata setelah diubah menjadi huruf besar: " << kata << endl;  // Mengubah huruf pertama menjadi besar
    cout << "kata setelah dipotong: " << kata2.substr(0, 5) << endl; // Memotong kata menjadi "indon"    

    return 0;
}*/

//contoh soal
// - Ubah "belajar" jadi "Belajar" ➜ huruf pertama kapital.
// - Buat string "kopi susu" ➜ ubah ke "KOPI SUSU" dan tampilkan panjangnya.

/*#include <iostream>
#include <string>
using namespace std;

int main(){

    string kata = "belajar";
    string kata2 = "kopi susu";
    
    kata.replace(0, 1, "B");
    cout << "mengubah belajar menjadi Belajar: " << kata << endl; // Mengubah huruf pertama menjadi besar

    kata2.replace(0, kata2.length(), "KOPI SUSU");
    cout << "mengubah kopi susu menjadi KOPI SUSU: " << kata2 << endl; // Mengubah huruf pertama menjadi besar
    cout << "panjang kata kopi susu: " << kata2.length() << endl; // Menampilkan panjang kata
    return 0;
}*/

/*#include <iostream>
#include <string>
using namespace std;

int main(){

    string kata = "saya suka mie ayam";
    kata.replace(10, 8, "nasi goreng");
    cout << "kata setelah diubah: " << kata << endl; // Mengubah kata "mie ayam" menjadi "nasi goreng"

    return 0;
}*/

#include <iostream>
#include <string>
using namespace std;

int main(){

    string kata = "aku suka sama nabila";
    kata.replace(9, 4, "kamu");
    kata.replace(14, 6, "melin");
    
    cout << "kata yg sudah diubah: " << kata;


    return 0;
}

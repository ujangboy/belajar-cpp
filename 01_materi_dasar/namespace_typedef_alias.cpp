//tentang namespace
/*#include <iostream>
using namespace std;

namespace Sekolah {
    string nama = "Andi Sekolah";
}

namespace Rumah {
    string nama = "Andi Rumah";
}

int main() {
    cout << Sekolah::nama << endl; // 👉 memakai namespace Sekolah
    cout << Rumah::nama << endl;   // 👉 memakai namespace Rumah
    return 0;
}*/

//contoh soal namespace
/*#include <iostream>
using namespace std;

namespace buah {
    string nama = "apel";
    
}
namespace sayur {
    string nama = "bayam";
  
}

void deskripsiBuah() {
    cout << "buah apel sangat enak" << endl;
}
void deskripsiSayur() {
    cout << "sayur bayam sangat banyak manfaatnya." << endl;
}
   

 
int main(){
    
    cout << buah::nama << endl;
     deskripsiBuah();
    cout << sayur::nama << endl;
     deskripsiSayur();

    return 0;
}*/

//tentang typedef dan alias
/*#include <iostream>
using namespace std;

typedef unsigned int usia; //alias versi lama untuk unsigned int
using kode = string; // alias kode sebagai string atau alias modern untuk using

int main() {
    usia umur = 25; // menggunakan typedef untuk unsigned int
    kode nama = "Ujang"; // menggunakan alias untuk string

    cout << "nama: " << nama << ", umur: " << umur << endl;

    return 0;
}*/
// typedef digunakan untuk membuat tipe data baru yang lebih mudah dibaca
// alias digunakan untuk memberikan nama baru pada tipe data yang sudah ada
// keduanya membantu dalam meningkatkan keterbacaan kode dan memudahkan pengelolaan tipe data
// typedef dan alias dapat digunakan untuk membuat kode lebih bersih dan mudah dipahami
//points penting:
// 1. typedef dan alias membantu dalam meningkatkan keterbacaan kode.
// 2. typedef digunakan untuk membuat tipe data baru yang lebih mudah dibaca.

//conoto soal typedef dan alias
/*#include <iostream>
using namespace std;

using kode = int;
using nama = string; // alias untuk string
int main(){
    nama orang; // alias untuk string
    cout << "masukan nama: ";
    cin >> orang;
    cout << "nama telah dimasukan: " << orang << endl;
    kode angka = 5; // alias untuk int
    cout << "angka x = " << angka;

    return 0;
}*/

//string biasa hanya bisa menamkan variabel satu persatu dan tidak enak dibaca
/*#include <iostream>
using namespace std;

int main(){
// contoh penggunaan string biasa
string nama;
nama = "Ujang";
cout << "Nama saya adalah: " << nama << endl;
nama = "Ciamis";
cout << "Alamat saya adalah: " << nama << endl;     
nama = "membaca";
cout << "Hobi saya adalah: " << nama << endl;
nama = "dokter";
cout << "Cita-cita saya adalah: " << nama << endl;


return 0;
}*/


//sedangkan string alias bisa menampung variabel lebih dari satu dan lebih mudah dibaca 
//san kita bisa menamakan variabel sesuai keinginan kita sesuai dengan kondisi yang kita inginkan
/*#include <iostream>
using namespace std;

using kode = string; // alias untuk string
int main() {
    kode nama = "ujang "; // menggunakan alias untuk string
    cout << "Nama saya adalah: " << nama << endl;
    kode alamat = "Ciamis"; // menggunakan alias untuk string
    cout << "Alamat saya adalah: " << alamat << endl;       
    kode hobi = "membaca"; // menggunakan alias untuk string
    cout << "Hobi saya adalah: " << hobi << endl;
    kode cita_cita = "dokter"; // menggunakan alias untuk string
    cout << "Cita-cita saya adalah: " << cita_cita << endl;
    return 0;
} */

//contoh  alias pada struct
#include <iostream>
using namespace std;

using nama = string; // alias untuk string
using usia = int; // alias untuk int

struct Orang {
    nama namaOrang; // menggunakan alias untuk string
    usia umur; // menggunakan alias untuk int
};

int main() {
    Orang data[5];// membuat objek dari struct Orang
    data[0].namaOrang = "Ujang"; // mengisi nama orang
    data[0].umur = 25; // mengisi umur orang
    data[1].namaOrang = "Budi"; // mengisi nama orang
    data[1].umur = 30; // mengisi umur orang
    data[2].namaOrang = "Siti"; // mengisi nama orang
    data[2].umur = 28; // mengisi umur orang
    data[3].namaOrang = "Ani"; // mengisi nama orang
    data[3].umur = 22; // mengisi umur orang  
    data[4].namaOrang = "Dewi"; // mengisi nama orang
    data[4].umur = 27; // mengisi umur orang

    for(int i = 0; i < 5; i++) {
        cout << "Nama: " << data[i].namaOrang << ", Umur: " << data[i].umur << endl;
    }

    return 0;
}


# Penjelasan Materi C++ Lengkap

## 1. Return Keyword

### Penjelasan:
Return keyword digunakan untuk mengembalikan nilai dari fungsi dan mengakhiri eksekusi fungsi tersebut.

### Analogi:
Seperti kasir yang memberikan kembalian uang setelah transaksi selesai - fungsi "mengembalikan" hasil perhitungan ke pemanggil.

### Contoh Kode:
```cpp
#include <iostream>
using namespace std;

// Fungsi dengan return value
int tambah(int a, int b) {
    return a + b;  // Mengembalikan hasil penjumlahan
}

// Fungsi void dengan return tanpa value
void cetakPesan(int nilai) {
    if (nilai < 0) {
        cout << "Nilai tidak valid!" << endl;
        return;  // Keluar dari fungsi lebih awal
    }
    cout << "Nilai: " << nilai << endl;
}

// Fungsi dengan multiple return
string cekGrade(int nilai) {
    if (nilai >= 90) return "A";
    else if (nilai >= 80) return "B";
    else if (nilai >= 70) return "C";
    else return "D";
}

int main() {
    int hasil = tambah(5, 3);
    cout << "Hasil: " << hasil << endl;
    
    cetakPesan(-5);
    cetakPesan(10);
    
    cout << "Grade: " << cekGrade(85) << endl;
    
    return 0;  // Return dari main function
}
```

### Soal:
Buat fungsi yang menghitung faktorial dari sebuah angka. Jika angka negatif, return -1.

### Solusi:
```cpp
int faktorial(int n) {
    if (n < 0) return -1;  // Error handling
    if (n == 0 || n == 1) return 1;  // Base case
    
    int hasil = 1;
    for (int i = 2; i <= n; i++) {
        hasil *= i;
    }
    return hasil;
}
```

### Fungsi Kode:
- Mengembalikan nilai dari fungsi
- Mengakhiri eksekusi fungsi
- Memungkinkan early exit dari fungsi

---

## 2. Function Overloading

### Penjelasan:
Function overloading memungkinkan kita membuat beberapa fungsi dengan nama yang sama tetapi parameter yang berbeda.

### Analogi:
Seperti restoran yang punya menu "Nasi Goreng" - ada Nasi Goreng Ayam, Nasi Goreng Seafood, Nasi Goreng Vegetarian. Nama sama, tapi bahan berbeda.

### Contoh Kode:
```cpp
#include <iostream>
using namespace std;

class Kalkulator {
public:
    // Overload untuk 2 integer
    int tambah(int a, int b) {
        cout << "Menambah 2 integer" << endl;
        return a + b;
    }
    
    // Overload untuk 3 integer
    int tambah(int a, int b, int c) {
        cout << "Menambah 3 integer" << endl;
        return a + b + c;
    }
    
    // Overload untuk 2 double
    double tambah(double a, double b) {
        cout << "Menambah 2 double" << endl;
        return a + b;
    }
    
    // Overload untuk string concatenation
    string tambah(string a, string b) {
        cout << "Menggabung 2 string" << endl;
        return a + b;
    }
};

int main() {
    Kalkulator calc;
    
    cout << calc.tambah(5, 3) << endl;           // Panggil versi int
    cout << calc.tambah(5, 3, 2) << endl;       // Panggil versi 3 int
    cout << calc.tambah(5.5, 3.2) << endl;      // Panggil versi double
    cout << calc.tambah("Hello ", "World") << endl; // Panggil versi string
    
    return 0;
}
```

### Soal:
Buat fungsi overload `luas` yang bisa menghitung luas persegi, persegi panjang, dan lingkaran.

### Solusi:
```cpp
#include <iostream>
#include <cmath>
using namespace std;

class HitungLuas {
public:
    // Luas persegi
    double luas(double sisi) {
        cout << "Menghitung luas persegi" << endl;
        return sisi * sisi;
    }
    
    // Luas persegi panjang
    double luas(double panjang, double lebar) {
        cout << "Menghitung luas persegi panjang" << endl;
        return panjang * lebar;
    }
    
    // Luas lingkaran (menggunakan string sebagai identifier)
    double luas(double radius, string bentuk) {
        if (bentuk == "lingkaran") {
            cout << "Menghitung luas lingkaran" << endl;
            return 3.14159 * radius * radius;
        }
        return 0;
    }
};
```

### Fungsi Kode:
- Meningkatkan fleksibilitas fungsi
- Memudahkan penggunaan dengan nama yang konsisten
- Compiler memilih fungsi berdasarkan parameter

---

## 3. Variable Scope

### Penjelasan:
Variable scope menentukan di mana variabel dapat diakses dalam program. Ada local scope, global scope, dan block scope.

### Analogi:
Seperti kunci rumah - kunci kamar hanya bisa membuka kamar tertentu (local), kunci utama bisa membuka semua ruangan (global), dan kunci lemari hanya untuk lemari di ruang tertentu (block).

### Contoh Kode:
```cpp
#include <iostream>
using namespace std;

int globalVar = 100;  // Global scope - bisa diakses di mana saja

void fungsiA() {
    int localVar = 10;  // Local scope - hanya dalam fungsi ini
    cout << "Dalam fungsiA:" << endl;
    cout << "Global: " << globalVar << endl;
    cout << "Local: " << localVar << endl;
    
    {  // Block scope
        int blockVar = 20;
        cout << "Dalam block: " << blockVar << endl;
        cout << "Masih bisa akses local: " << localVar << endl;
    }
    // cout << blockVar;  // ERROR! blockVar tidak bisa diakses di sini
}

void fungsiB() {
    int localVar = 30;  // Variabel berbeda dengan localVar di fungsiA
    cout << "Dalam fungsiB:" << endl;
    cout << "Global: " << globalVar << endl;
    cout << "Local: " << localVar << endl;
}

int main() {
    int mainVar = 50;  // Local scope untuk main
    
    cout << "Dalam main:" << endl;
    cout << "Global: " << globalVar << endl;
    cout << "Main local: " << mainVar << endl;
    
    fungsiA();
    fungsiB();
    
    // Contoh shadowing
    {
        int globalVar = 200;  // Shadows global variable
        cout << "Shadowed global: " << globalVar << endl;
    }
    cout << "Original global: " << globalVar << endl;
    
    return 0;
}
```

### Soal:
Buat program yang mendemonstrasikan perbedaan antara variabel global dan lokal dengan nama yang sama.

### Solusi:
```cpp
#include <iostream>
using namespace std;

int nilai = 100;  // Global variable

void tampilkanNilai() {
    int nilai = 50;  // Local variable (shadows global)
    cout << "Nilai lokal dalam fungsi: " << nilai << endl;
    cout << "Nilai global dalam fungsi: " << ::nilai << endl;  // Akses global dengan ::
}

int main() {
    int nilai = 25;  // Local variable dalam main
    
    cout << "Nilai lokal dalam main: " << nilai << endl;
    cout << "Nilai global dari main: " << ::nilai << endl;
    
    tampilkanNilai();
    
    return 0;
}
```

### Fungsi Kode:
- Mengontrol aksesibilitas variabel
- Mencegah konflik nama variabel
- Mengatur lifetime variabel

---

## 4. Sizeof Operator

### Penjelasan:
Sizeof operator mengembalikan ukuran (dalam bytes) dari tipe data atau variabel.

### Analogi:
Seperti timbangan yang mengukur berat barang - sizeof "menimbang" berapa banyak memori yang dibutuhkan suatu data.

### Contoh Kode:
```cpp
#include <iostream>
using namespace std;

struct Mahasiswa {
    char nama[50];
    int umur;
    double ipk;
};

int main() {
    // Sizeof untuk tipe data primitif
    cout << "=== Ukuran Tipe Data Primitif ===" << endl;
    cout << "char: " << sizeof(char) << " bytes" << endl;
    cout << "int: " << sizeof(int) << " bytes" << endl;
    cout << "float: " << sizeof(float) << " bytes" << endl;
    cout << "double: " << sizeof(double) << " bytes" << endl;
    cout << "long: " << sizeof(long) << " bytes" << endl;
    
    // Sizeof untuk array
    cout << "\n=== Ukuran Array ===" << endl;
    int arr[10];
    char str[100];
    cout << "int arr[10]: " << sizeof(arr) << " bytes" << endl;
    cout << "char str[100]: " << sizeof(str) << " bytes" << endl;
    
    // Sizeof untuk struct
    cout << "\n=== Ukuran Struct ===" << endl;
    Mahasiswa mhs;
    cout << "struct Mahasiswa: " << sizeof(Mahasiswa) << " bytes" << endl;
    cout << "variabel mhs: " << sizeof(mhs) << " bytes" << endl;
    
    // Sizeof untuk pointer
    cout << "\n=== Ukuran Pointer ===" << endl;
    int* ptr;
    char* charPtr;
    double* doublePtr;
    cout << "int*: " << sizeof(ptr) << " bytes" << endl;
    cout << "char*: " << sizeof(charPtr) << " bytes" << endl;
    cout << "double*: " << sizeof(doublePtr) << " bytes" << endl;
    
    // Menghitung jumlah elemen array
    cout << "\n=== Menghitung Elemen Array ===" << endl;
    int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int jumlahElemen = sizeof(numbers) / sizeof(numbers[0]);
    cout << "Jumlah elemen dalam array: " << jumlahElemen << endl;
    
    return 0;
}
```

### Soal:
Buat program yang membandingkan ukuran memori dari berbagai tipe data dan menghitung efisiensi penggunaan memori.

### Solusi:
```cpp
#include <iostream>
using namespace std;

void analisisMemori() {
    cout << "=== Analisis Penggunaan Memori ===" << endl;
    
    // Bandingkan tipe data untuk menyimpan angka
    cout << "Untuk menyimpan angka 0-255:" << endl;
    cout << "unsigned char: " << sizeof(unsigned char) << " bytes (optimal)" << endl;
    cout << "int: " << sizeof(int) << " bytes (boros " << sizeof(int) - sizeof(unsigned char) << " bytes)" << endl;
    
    // Bandingkan array vs pointer
    char staticArray[1000];
    char* dynamicArray = new char[1000];
    
    cout << "\nArray 1000 elemen:" << endl;
    cout << "Static array: " << sizeof(staticArray) << " bytes" << endl;
    cout << "Pointer ke dynamic array: " << sizeof(dynamicArray) << " bytes" << endl;
    
    delete[] dynamicArray;
}
```

### Fungsi Kode:
- Mengukur ukuran memori yang digunakan
- Membantu optimasi penggunaan memori
- Menghitung jumlah elemen dalam array

---

## 5. Getline Function

### Penjelasan:
Getline digunakan untuk membaca input string yang mengandung spasi dari user, berbeda dengan cin yang berhenti di spasi pertama.

### Analogi:
Seperti perbedaan antara membaca kata per kata vs membaca kalimat lengkap - cin seperti membaca kata, getline seperti membaca kalimat utuh.

### Contoh Kode:
```cpp
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string nama, alamat, kalimat;
    int umur;
    
    cout << "=== Perbedaan cin vs getline ===" << endl;
    
    // Menggunakan cin (bermasalah dengan spasi)
    cout << "Masukkan nama (dengan cin): ";
    cin >> nama;
    cout << "Nama yang tersimpan: '" << nama << "'" << endl;
    
    // Membersihkan buffer
    cin.ignore();
    
    // Menggunakan getline (bisa handle spasi)
    cout << "Masukkan nama lengkap (dengan getline): ";
    getline(cin, nama);
    cout << "Nama lengkap: '" << nama << "'" << endl;
    
    cout << "Masukkan alamat lengkap: ";
    getline(cin, alamat);
    cout << "Alamat: '" << alamat << "'" << endl;
    
    // Getline dengan delimiter custom
    cout << "Masukkan beberapa kata dipisah koma: ";
    getline(cin, kalimat);
    
    cout << "\n=== Parsing dengan delimiter ===" << endl;
    stringstream ss(kalimat);
    string kata;
    int nomor = 1;
    
    while (getline(ss, kata, ',')) {
        cout << "Kata " << nomor++ << ": '" << kata << "'" << endl;
    }
    
    // Contoh input validation dengan getline
    cout << "\n=== Input Validation ===" << endl;
    string inputUmur;
    bool validInput = false;
    
    while (!validInput) {
        cout << "Masukkan umur Anda: ";
        getline(cin, inputUmur);
        
        try {
            umur = stoi(inputUmur);  // Convert string to int
            if (umur > 0 && umur < 150) {
                validInput = true;
            } else {
                cout << "Umur harus antara 1-149!" << endl;
            }
        } catch (exception& e) {
            cout << "Input harus berupa angka!" << endl;
        }
    }
    
    cout << "Umur valid: " << umur << endl;
    
    return 0;
}
```

### Soal:
Buat program biodata yang menggunakan getline untuk input dan validasi data.

### Solusi:
```cpp
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Biodata {
    string namaLengkap;
    string alamat;
    string nomorTelepon;
    string email;
};

bool validasiEmail(string email) {
    return email.find('@') != string::npos && email.find('.') != string::npos;
}

bool validasiTelepon(string telepon) {
    return all_of(telepon.begin(), telepon.end(), ::isdigit) && telepon.length() >= 10;
}

Biodata inputBiodata() {
    Biodata data;
    
    cout << "=== Input Biodata ===" << endl;
    
    cout << "Nama lengkap: ";
    getline(cin, data.namaLengkap);
    
    cout << "Alamat lengkap: ";
    getline(cin, data.alamat);
    
    // Validasi nomor telepon
    do {
        cout << "Nomor telepon (min 10 digit): ";
        getline(cin, data.nomorTelepon);
        if (!validasiTelepon(data.nomorTelepon)) {
            cout << "Nomor telepon tidak valid!" << endl;
        }
    } while (!validasiTelepon(data.nomorTelepon));
    
    // Validasi email
    do {
        cout << "Email: ";
        getline(cin, data.email);
        if (!validasiEmail(data.email)) {
            cout << "Format email tidak valid!" << endl;
        }
    } while (!validasiEmail(data.email));
    
    return data;
}
```

### Fungsi Kode:
- Membaca input string dengan spasi
- Menghindari masalah buffer overflow
- Memungkinkan input validation yang lebih baik

---

## 6. Pass Array to Function

### Penjelasan:
Dalam C++, array selalu di-pass by reference ke fungsi, artinya fungsi bekerja dengan array asli, bukan copy-nya.

### Analogi:
Seperti memberikan alamat rumah (bukan foto rumah) kepada teman - teman bisa langsung ke rumah asli dan mengubah isinya.

### Contoh Kode:
```cpp
#include <iostream>
using namespace std;

// Cara 1: Pass array dengan ukuran eksplisit
void tampilArray1(int arr[], int ukuran) {
    cout << "Menampilkan array (cara 1):" << endl;
    for (int i = 0; i < ukuran; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Cara 2: Pass array sebagai pointer
void tampilArray2(int* arr, int ukuran) {
    cout << "Menampilkan array (cara 2):" << endl;
    for (int i = 0; i < ukuran; i++) {
        cout << *(arr + i) << " ";  // Pointer arithmetic
    }
    cout << endl;
}

// Cara 3: Pass array dengan ukuran tetap
void tampilArray3(int arr[5]) {
    cout << "Menampilkan array (cara 3):" << endl;
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Fungsi untuk mengubah nilai array
void kalikanDua(int arr[], int ukuran) {
    cout << "Mengalikan setiap elemen dengan 2..." << endl;
    for (int i = 0; i < ukuran; i++) {
        arr[i] *= 2;  // Mengubah array asli
    }
}

// Fungsi untuk mencari nilai maksimum
int cariMaksimum(int arr[], int ukuran) {
    int maks = arr[0];
    for (int i = 1; i < ukuran; i++) {
        if (arr[i] > maks) {
            maks = arr[i];
        }
    }
    return maks;
}

// Fungsi untuk mengurutkan array (bubble sort)
void urutkanArray(int arr[], int ukuran) {
    for (int i = 0; i < ukuran - 1; i++) {
        for (int j = 0; j < ukuran - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Pass 2D array
void tampil2DArray(int arr[][3], int baris) {
    cout << "Array 2D:" << endl;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int numbers[] = {5, 2, 8, 1, 9};
    int ukuran = sizeof(numbers) / sizeof(numbers[0]);
    
    cout << "Array awal:" << endl;
    tampilArray1(numbers, ukuran);
    
    cout << "\nMencari nilai maksimum: " << cariMaksimum(numbers, ukuran) << endl;
    
    kalikanDua(numbers, ukuran);
    cout << "\nSetelah dikali 2:" << endl;
    tampilArray2(numbers, ukuran);
    
    urutkanArray(numbers, ukuran);
    cout << "\nSetelah diurutkan:" << endl;
    tampilArray3(numbers);  // Hanya bisa untuk array ukuran 5
    
    // Contoh 2D array
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    tampil2DArray(matrix, 2);
    
    return 0;
}
```

### Soal:
Buat program yang memiliki fungsi untuk menghitung rata-rata, mencari nilai minimum, dan membalik urutan array.

### Solusi:
```cpp
#include <iostream>
using namespace std;

double hitungRataRata(int arr[], int ukuran) {
    int total = 0;
    for (int i = 0; i < ukuran; i++) {
        total += arr[i];
    }
    return (double)total / ukuran;
}

int cariMinimum(int arr[], int ukuran) {
    int min = arr[0];
    for (int i = 1; i < ukuran; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

void balikArray(int arr[], int ukuran) {
    for (int i = 0; i < ukuran / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[ukuran - 1 - i];
        arr[ukuran - 1 - i] = temp;
    }
}

void tampilkanArray(int arr[], int ukuran) {
    for (int i = 0; i < ukuran; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int data[] = {10, 5, 8, 3, 12, 7, 15};
    int ukuran = sizeof(data) / sizeof(data[0]);
    
    cout << "Array awal: ";
    tampilkanArray(data, ukuran);
    
    cout << "Rata-rata: " << hitungRataRata(data, ukuran) << endl;
    cout << "Nilai minimum: " << cariMinimum(data, ukuran) << endl;
    
    balikArray(data, ukuran);
    cout << "Array setelah dibalik: ";
    tampilkanArray(data, ukuran);
    
    return 0;
}
```

### Fungsi Kode:
- Memungkinkan fungsi bekerja dengan data array
- Efisien karena tidak copy seluruh array
- Memungkinkan modifikasi array dari dalam fungsi

---

## 7. Enum (Enumeration)

### Penjelasan:
Enum adalah tipe data yang memungkinkan kita mendefinisikan konstanta bernama untuk membuat kode lebih readable dan maintainable.

### Analogi:
Seperti daftar pilihan menu di restoran - setiap pilihan punya nama yang jelas (Nasi Goreng, Mie Ayam) daripada hanya nomor (1, 2, 3).

### Contoh Kode:
```cpp
#include <iostream>
#include <string>
using namespace std;

// Enum sederhana
enum Hari {
    SENIN,      // 0
    SELASA,     // 1
    RABU,       // 2
    KAMIS,      // 3
    JUMAT,      // 4
    SABTU,      // 5
    MINGGU      // 6
};

// Enum dengan nilai custom
enum StatusMahasiswa {
    AKTIF = 1,
    CUTI = 2,
    LULUS = 3,
    DROP_OUT = 4
};

// Enum class (C++11) - lebih aman
enum class Warna {
    MERAH,
    HIJAU,
    BIRU,
    KUNING
};

enum class Level {
    MUDAH = 1,
    SEDANG = 5,
    SULIT = 10
};

// Fungsi untuk mengkonversi enum ke string
string hariKeString(Hari hari) {
    switch (hari) {
        case SENIN: return "Senin";
        case SELASA: return "Selasa";
        case RABU: return "Rabu";
        case KAMIS: return "Kamis";
        case JUMAT: return "Jumat";
        case SABTU: return "Sabtu";
        case MINGGU: return "Minggu";
        default: return "Tidak dikenal";
    }
}

string statusKeString(StatusMahasiswa status) {
    switch (status) {
        case AKTIF: return "Aktif";
        case CUTI: return "Cuti";
        case LULUS: return "Lulus";
        case DROP_OUT: return "Drop Out";
        default: return "Status tidak valid";
    }
}

string warnaKeString(Warna warna) {
    switch (warna) {
        case Warna::MERAH: return "Merah";
        case Warna::HIJAU: return "Hijau";
        case Warna::BIRU: return "Biru";
        case Warna::KUNING: return "Kuning";
        default: return "Warna tidak dikenal";
    }
}

// Struct yang menggunakan enum
struct Mahasiswa {
    string nama;
    StatusMahasiswa status;
    Hari hariMasuk;
};

// Fungsi untuk memproses berdasarkan hari
void prosesHari(Hari hari) {
    cout << "Hari: " << hariKeString(hari) << endl;
    
    if (hari == SABTU || hari == MINGGU) {
        cout << "Hari libur - tidak ada kuliah" << endl;
    } else {
        cout << "Hari kerja - ada kuliah" << endl;
    }
}

// Fungsi untuk menghitung biaya berdasarkan level
int hitungBiaya(Level level) {
    switch (level) {
        case Level::MUDAH: return 50000;
        case Level::SEDANG: return 75000;
        case Level::SULIT: return 100000;
        default: return 0;
    }
}

int main() {
    cout << "=== Demo Enum Sederhana ===" << endl;
    
    // Menggunakan enum Hari
    Hari hariIni = RABU;
    Hari hariLibur = MINGGU;
    
    prosesHari(hariIni);
    prosesHari(hariLibur);
    
    cout << "\n=== Demo Enum dengan Nilai Custom ===" << endl;
    
    // Menggunakan enum StatusMahasiswa
    Mahasiswa mhs1 = {"Budi", AKTIF, SENIN};
    Mahasiswa mhs2 = {"Sari", LULUS, JUMAT};
    
    cout << "Mahasiswa 1: " << mhs1.nama 
         << ", Status: " << statusKeString(mhs1.status)
         << ", Hari masuk: " << hariKeString(mhs1.hariMasuk) << endl;
    
    cout << "Mahasiswa 2: " << mhs2.nama 
         << ", Status: " << statusKeString(mhs2.status)
         << ", Hari masuk: " << hariKeString(mhs2.hariMasuk) << endl;
    
    cout << "\n=== Demo Enum Class ===" << endl;
    
    // Menggunakan enum class
    Warna warnaFavorit = Warna::BIRU;
    Level tingkatKesulitan = Level::SEDANG;
    
    cout << "Warna favorit: " << warnaKeString(warnaFavorit) << endl;
    cout << "Level: " << (int)tingkatKesulitan << endl;
    cout << "Biaya: Rp " << hitungBiaya(tingkatKesulitan) << endl;
    
    cout << "\n=== Iterasi Enum ===" << endl;
    
    // Iterasi semua hari
    for (int i = SENIN; i <= MINGGU; i++) {
        Hari hari = (Hari)i;
        cout << i << ": " << hariKeString(hari) << endl;
    }
    
    return 0;
}
```

### Soal:
Buat sistem manajemen perpustakaan yang menggunakan enum untuk kategori buku, status peminjaman, dan level membership.

### Solusi:
```cpp
#include <iostream>
#include <string>
#include <vector>
using namespace std;

enum class KategoriBuku {
    FIKSI,
    NON_FIKSI,
    SAINS,
    SEJARAH,
    TEKNOLOGI,
    BIOGRAFI
};

enum class StatusPeminjaman {
    TERSEDIA,
    DIPINJAM,
    RUSAK,
    HILANG
};

enum class LevelMember {
    BRONZE = 1,
    SILVER = 2,
    GOLD = 3,
    PLATINUM = 4
};

struct Buku {
    string judul;
    string penulis;
    KategoriBuku kategori;
    StatusPeminjaman status;
};

struct Member {
    string nama;
    LevelMember level;
    int maksimalPinjam;
};

string kategoriKeString(KategoriBuku kategori) {
    switch (kategori) {
        case KategoriBuku::FIKSI: return "Fiksi";
        case KategoriBuku::NON_FIKSI: return "Non-Fiksi";
        case KategoriBuku::SAINS: return "Sains";
        case KategoriBuku::SEJARAH: return "Sejarah";
        case KategoriBuku::TEKNOLOGI: return "Teknologi";
        case KategoriBuku::BIOGRAFI: return "Biografi";
        default: return "Tidak dikenal";
    }
}

string statusKeString(StatusPeminjaman status) {
    switch (status) {
        case StatusPeminjaman::TERSEDIA: return "Tersedia";
        case StatusPeminjaman::DIPINJAM: return "Dipinjam";
        case StatusPeminjaman::RUSAK: return "Rusak";
        case StatusPeminjaman::HILANG: return "Hilang";
        default: return "Status tidak valid";
    }
}

int getMaksimalPinjam(LevelMember level) {
    switch (level) {
        case LevelMember::BRONZE: return 2;
        case LevelMember::SILVER: return 5;
        case LevelMember::GOLD: return 8;
        case LevelMember::PLATINUM: return 15;
        default: return 0;
    }
}

void tampilkanBuku(const Buku& buku) {
    cout << "Judul: " << buku.judul << endl;
    cout << "Penulis: " << buku.penulis << endl;
    cout << "Kategori: " << kategoriKeString(buku.kategori) << endl;
    cout << "Status: " << statusKeString(buku.status) << endl;
    cout << "------------------------" << endl;
}

int main() {
    // Inisialisasi data buku
    vector<Buku> perpustakaan = {
        {"Harry Potter", "J.K. Rowling", KategoriBuku::FIKSI, StatusPeminjaman::TERSEDIA},
        {"Sapiens", "Yuval Noah Harari", KategoriBuku::SEJARAH, StatusPeminjaman::DIPINJAM},
        {"Clean Code", "Robert Martin", KategoriBuku::TEKNOLOGI, StatusPeminjaman::TERSEDIA}
    };
    
    // Inisialisasi member
    Member member1 = {"Alice", LevelMember::GOLD, getMaksimalPinjam(LevelMember::GOLD)};
    
    cout << "=== Sistem Perpustakaan ===" << endl;
    cout << "Member: " << member1.nama << endl;
    cout << "Level: " << (int)member1.level << endl;
    cout << "Maksimal pinjam: " << member1.maksimalPinjam << " buku" << endl;
    
    cout << "\n=== Daftar Buku ===" << endl;
    for (const auto& buku : perpustakaan) {
        tampilkanBuku(buku);
    }
    
    return 0;
}
```

### Fungsi Kode:
- Membuat konstanta bernama yang mudah dibaca
- Mencegah penggunaan magic numbers
- Meningkatkan type safety
- Memudahkan maintenance kode

---

## Perbandingan dan Kesimpulan

### Kemiripan Konsep:
1. **Return vs Pass Array**: Keduanya tentang transfer data antar fungsi
2. **Scope vs Enum**: Keduanya mengatur aksesibilitas dan organisasi kode
3. **Overloading vs Enum**: Keduanya meningkatkan readability kode
4. **Sizeof vs Getline**: Keduanya tools untuk handling data dengan lebih baik

### Best Practices:
1. Gunakan return untuk fungsi yang menghasilkan nilai
2. Manfaatkan overloading untuk fleksibilitas fungsi
3. Perhatikan scope untuk menghindari konflik variabel
4. Gunakan sizeof untuk optimasi memori
5. Pilih getline untuk input string yang kompleks
6. Pass array by reference untuk efisiensi
7. Gunakan enum untuk konstanta yang bermakna

Semua konsep ini saling melengkapi dalam pemrograman C++ yang efektif dan maintainable.
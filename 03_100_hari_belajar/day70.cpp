// Day 70: Inheritance (Pewarisan)
// Materi: Konsep inheritance pada class
// Penjelasan:
// Inheritance adalah konsep di mana sebuah class dapat mewarisi atribut dan method dari class lain.
// Contoh sederhana:

/*#include <iostream>
using namespace std;

class Hewan {
public:
    string nama;
    void makan() {
        cout << nama << " sedang makan" << endl;
    }
};

class Kucing : public Hewan {
public:
    void meong() {
        cout << nama << " berkata: Meong!" << endl;
    }
};

int main() {
    Kucing k;
    k.nama = "Mimi";
    k.makan();
    k.meong();
    return 0;
}*/

// Contoh Soal Day 70:
// Buatlah class Induk bernama Kendaraan dan class Turunan bernama SepedaMotor. Tambahkan atribut dan method sederhana.

// Poin Penting:
// - Inheritance memudahkan reuse kode.
// - Gunakan ": public NamaClassInduk" untuk pewarisan.

/*#include <iostream>
using namespace std;

// Class Induk
class hewan {
public:
    string nama;
    void makan() {
        cout << nama << " sedang makan" << endl;
    }
};
// Class Turunan
class kucing : public hewan {
public:
    void meong() {
        cout << nama << " berkata: Meong!" << endl;
    }
};


int main() {
    kucing k;
    k.nama = "Mimi";
    k.makan();
    k.meong();
    return 0;
}*/
// C++ program to demonstrate the working of public inheritance
// Inheritance public

/*#include <iostream>
using namespace std;

class Base {
private:
    int secret = 42;
protected:
    int protectedData = 7;
public:
    int publicData = 10;

    int getSecret() { return secret; }
};
//jika private maka tidak bisa diakses oleh class turunan
//jika protected maka bisa diakses oleh class turunan
//jika public maka bisa diakses oleh class turunan dan di luar class
class Derived : public Base {
public:
    int getProtected() { return protectedData; }
};

int main() {
    Derived obj;
cout << obj.publicData << endl;        // OK
cout << obj.getProtected() << endl;    // OK
cout << obj.getSecret() << endl;       // OK
//jadi sudah tidak error lagi

    return 0;
}*/

#include <iostream>
using namespace std;

class pembelian{
    public:
    
    void beliIkan(){
        cout << " aku beli ikan" << endl;
    }
};
class ikan : public pembelian{
   
    
};

int main(){
    ikan obj;
    obj.beliIkan(); 

    return 0;
}
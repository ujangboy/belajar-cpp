// Inheritance private
/*#include <iostream>
using namespace std;

class Base {
private:
    int pvt = 1;
protected:
    int prot = 2;
public:
    int pub = 3;
    
    int getPVT() { return pvt; } // akses ke private
};

class ProtectedDerived : protected Base {
public:
    int getProt() { return prot; } // akses ke protected
    int getPub() { return pub; }   // akses ke public (yang sekarang protected)
};

int main() {
    ProtectedDerived obj;

    cout << "Private tidak bisa diakses langsung." << endl;
    cout << "Protected = " << obj.getProt() << endl;
    cout << "Public = " << obj.getPub() << endl;

    // Error jika mencoba akses langsung:
    // cout << obj.pub;      // ❌ Tidak bisa
    // cout << obj.getPVT(); // ❌ Tidak bisa
}*/
// Jadi, dengan protected inheritance:
// - Private members tetap tidak bisa diakses.  

#include <iostream>
using namespace std;

 class kandangMacan{
    public:
    void bahaya(){
        cout << "awas ada macan" << endl; // bisa diakses oleh class turunan
    }
};
class karnivora : private kandangMacan{
    public:
        void makanDaging() {
        bahaya(); // bisa diakses oleh class turunan
}
};

int main() {
    karnivora KV;
    KV.makanDaging();

    return 0;
}


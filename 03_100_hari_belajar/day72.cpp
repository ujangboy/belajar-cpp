// Inheritance protected
// C++ program to demonstrate the working of protected inheritance

/*#include <iostream>
using namespace std;

class Base {
  private:
    int pvt = 1;

  protected:
    int prot = 2;

   public:
    int pub = 3;

    // function to access private member
    int getPVT() {
      return pvt;
    }
};

class ProtectedDerived : protected Base {
  public:
    // function to access protected member from Base
    int getProt() {
      return prot;
    }

    // function to access public member from Base
    int getPub() {
      return pub;
    }
};

int main() {
  ProtectedDerived object1;
  cout << "Private cannot be accessed." << endl;
  cout << "Protected = " << object1.getProt() << endl;
  cout << "Public = " << object1.getPub() << endl;
  return 0;
}*/



/*#include <iostream>
using namespace std;

class buah{
  public:
    void rasanya(){
        cout << "manis" << endl; // bisa diakses oleh class turunan
    }
  };
class apel : protected buah{
    public:
        void warna() {
        rasanya(); // bisa diakses oleh class turunan
}
};

int main() {
    apel ap;
    ap.warna();

    return 0;
}*/

#include <iostream>
using namespace std;

class hewan {
  protected:
    string nama, warna;
    int umur;
   
  public:
     hewan (string n, int u, string w) {
        nama = n;
        umur = u;
        warna = w;
}
};
   class kucing : protected hewan {
    public:
        kucing (string n, int u, string w) : hewan(n, u, w){
        cout << "nama: " << nama << endl; // bisa diakses oleh class turunan
        cout << "umur: " << umur << " tahun" << endl; // bisa diakses oleh class turunan
        cout << "warna: " << warna << endl;
}
};
int main (){

    kucing k("bobby", 2, "hitam" );
  return 0;
}



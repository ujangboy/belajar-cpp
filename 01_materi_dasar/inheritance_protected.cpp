/*#include <iostream>
using namespace std;

class pegawei {
  protected:
    string nama;
    int gaji_pokok;

    public:
    pegawei (string n, int gp){
      nama = n;
      gaji_pokok = gp;
    
    }

    virtual void displayInfo(){
      cout << "Nama: " << nama << endl;
      cout << "Gaji Pokok: " << gaji_pokok << endl;
    }
};

class manager : protected pegawei {
  private:
    double bonus;
    double total_gaji;

  public:
    manager (string n, int gp) : pegawei (n, gp) {
      bonus = 0.1 * gaji_pokok;
      total_gaji = gaji_pokok + bonus;
    }
    void displayInfo() override {
      cout << "Nama: " << nama << endl;
      cout << "Gaji Pokok: " << gaji_pokok << endl;
      cout << "Bonus: " << bonus << endl;
      cout << "Total Gaji: " << total_gaji << endl;
    }
};

int main(){
    manager m("akmal", 100000);
    m.displayInfo();
  return 0;
}*/

#include <iostream>
using namespace std;

class buah {
  protected:
    string jenis1, jenis2;

  public:
    buah (string j1, string j2) {
        jenis1 = j1; 
        jenis2 = j2;
    }
};

class member : protected buah {
  private:
  string vitamin1, vitamin2;
  string warna1, warna2;

  public:
    member (string j1, string j2, string v1, string w1, string v2, string w2) : buah (j1, j2) {
        jenis1 = j1;
        jenis2 = j2;
        vitamin1 = v1;
        warna1 = w1;
        vitamin2 = v2;
        warna2 = w2; 

        cout << "jenis buah 1: " << jenis1 << vitamin1 << warna1 <<  endl;
        cout << "jenis buah 2: " << jenis2 << vitamin2 << warna2 <<  endl;
        
  }

};

   int main (){

    member m("apel", "jeruk", " vitamin c", " merah", " vitamin a", " oranye" );
   
return 0;
};











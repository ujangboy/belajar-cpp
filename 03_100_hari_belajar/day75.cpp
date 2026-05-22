#include <iostream>
using namespace std;

class maobil{
  private:
    string merk;
    int tahun;
     
  public:
    mobil (string m, int t) {
        merk = m;
        tahun = t;
    }
    void info() {
        cout << "Merk: " << merk << ", Tahun: " << tahun << endl;
    }

  };
   
  class kenadaraan
    {
        protected:
        int main() {
            string merk;
            int tahun;
            
        public:
            kenadaraan (string m, int t) : mobil(m, t) {
                merk = m;
                tahun = t;
            }
            
         virtual void info() {
                cout << "Merk: " << merk << ", Tahun: " << tahun << endl;
            }
        }
  };

  class motor : public kenadaraan {
    private:
        int cc;
    public:
        motor(string m, int t, int c) : kenadaraan(m, t) {
            cc = c;
        }
        void info() override {
            kenadaraan::info();
            cout << "CC: " << cc << endl;
        }
  };

    int main() {
        mobil m1("Toyota", 2020);
        m1.info();
    
        motor mo1("Yamaha", 2019, 150);
        mo1.info();
    
        return 0;
    }
  
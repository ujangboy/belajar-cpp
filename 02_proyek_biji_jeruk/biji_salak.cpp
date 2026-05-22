/*#include <iostream>
#include <string>
using namespace std ;

    string sapaan(bool kondisi){
        if (kondisi){
            return "haii";
        }else {
            return  "haloo";
        }
    }

    void sapa(conts string& nama , conts string& sapaan_khusus){
        cout << sapaan_khusus << " " << nama << "!" endl;
    }

    int main(){
        string nama = "andi";
        bool status = false;
    }*/

/*#include <iostream>
#include <string>
using namespace std;

string sapaan(bool kondisi) {
    if (kondisi) {
        return "haii";
    } else {
        return "haloo";
    }
}

void sapa(const string& nama, const string& sapaan_khusus) {
    cout << sapaan_khusus << " " << nama << "!" << endl;
}

int main() {
    string nama = "andre";
    bool status = false;
    string sapaan_andre = sapaan(status); // Memanggil fungsi sapaan untuk mendapatkan sapaan
    sapa(sapaan_andre, nama); // Memanggil fungsi sapa untuk mencetak sapaan
   
    return 0;
}*/

#include <iostream>
#include <string>
using namespace std;

string sapaan(bool kondisi){
    if(kondisi){
        return "haii";
    }else {
        return "haloo";
    }
}

void sapa(const string& nama, const string& sapaan_khusus){
    cout << sapaan_khusus << " " << nama << "!";
}
int main(){

string nama = "sankaru";
bool status = false;
string sankaru = sapaan(status);
sapa(nama,sankaru);

}

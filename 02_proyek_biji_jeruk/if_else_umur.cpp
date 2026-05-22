/*#include <iostream>
#include <string>
using namespace std;

    string nama_buah(int nomer){
        if(nomer == 1){
           return "apel";
        }
        else if(nomer == 2 ){
            return "pisang";
        }
        else if(nomer == 3){
            return "semangka";
        }
        else if(nomer == 4){
            return "melon";

        }
        else if(nomer == 5){
            return "jeruk";
        }
        else if(nomer == 6){
            return "anggur";
        }
        else{
            return "tidak masuk kedaftar";
        }

    }



int main(){
    int nomer_buah;
    cout << "Masukan nomer buah(1-6)";
    cin >> nomer_buah;

    string daftar_buah = nama_buah(nomer_buah);
    cout << "Buah nomer " << nomer_buah << " adalah: " << daftar_buah;
    return 0;
}*/

#include <iostream>
using namespace std;
int main(){
    
    int umur = 17;

    if(umur < 17){
        cout << "kamu masih di bawah umur! " << endl;
    }else if(umur == 17){
        cout << "kamu sudah boleh ikut ujian SIM" << endl;
    }
    return 0;
}
//materi ternary operator
//ternary operator adalah operator yang digunakan untuk mengecek kondisi
//dan mengembalikan nilai sesuai dengan kondisi yang diberikan
/*#include <iostream>
using namespace std;

int main(){

    int bilangan;
   cout << "masukan bilangan bulat: ";
   cin >> bilangan;

   bilangan % 2 == 0 ? cout << bilangan << " adalah bilangan genap" : cout << bilangan << " adalah bilangan ganjil";
    cout << endl;
    


    return 0; 
}*/


/*#include <iostream>
using namespace std;

int main() {
    int nilai = 85;
    string hasil = (nilai >= 75) ? "Lulus" : "Tidak Lulus";
    cout << hasil << endl; // 👉 hasil tergantung nilai
    return 0;
}*/

//temperatur
/*#include <iostream>
using namespace std;

int main(){

    float suhu;
    cout << "masukan suhu hasil pemeriksaan: ";
    cin >> suhu;
    cout << "suhu yang dimasukan adalah: " << suhu << endl;
    string kondisi = (suhu > 30 ) ? "demam" : "normal";
    cout << "kondisi suhu tubuh: " << kondisi << endl;



    return 0;

}*/

/*#include <iostream>
using namespace std;

int main(){
    float suhu;
    cout << "masukan suhu hasil pemeriksaan: ";
    cin >> suhu;
    cout << "suhu yang dimasukan adalah: " << suhu << endl;


    string kondisi = (suhu >= 100) ? "suhu sangat tinggi": (suhu >= 50) ? "suhu tinggi" : (suhu >= 30) ? "suhu normal" : "suhu rendah";
    cout << "kondisi suhu tubuh: " << kondisi << endl;
    
    return 0;
}*/

#include <iostream>
using namespace std;

int main() {
      float suhu;
      cout << "masukan suhu hasil pemeriksaan: ";
      cin >> suhu;
        cout << "suhu yang dimasukan adalah: " << suhu << endl;
        string kondisi = (suhu >= 100) ? "suhu sangat tinggi" : 
                         (suhu >= 50 && suhu < 100) ? "suhu tinggi" :
                         (suhu >= 30 && suhu < 50) ? "suhu normal"
                         : "suhu rendah";
        cout << "kondisi suhu tubuh: " << kondisi << endl;


        return 0;
}
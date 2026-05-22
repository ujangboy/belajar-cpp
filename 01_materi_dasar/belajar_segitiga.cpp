#include <iostream>
using namespace std;

int main() {
    int n;
    

   cout << "pola segitiga terbalik" << endl;
    for (int n = 1; n <= 5; n++) {
        for(int i = 5; i >= n; i--) {
            cout << "*";
        }
        cout << endl;
//output
// *****
// ****
// ***
// **
// *

//cara kerjanya adalah dengan mengurangi jumlah bintang pada setiap baris

    }
    
    cout << "pola segitiga terbalik dengan spasi" << endl;
    for (int n = 1; n <= 5; n++){
        for (int i = 1; i <= n; i++) {
            cout << " ";
        }
        for (int i = 5; i >= n; i--) {
            cout << "*";
        }
        cout << endl;
//output 
//*****
//  ****
//   ***
//    **
//     *
// cara kerjanya adalah dengan menambahkan spasi pada setiap baris sebelum bintang
    }    

    cout << "pola segitiga siku-siku" << endl;   
    for (int n = 1; n <= 5; n++) {
        for (int i = 5; i > n; i--){
            cout << " ";
        }
        for (int j = 1; j <= n; j++) {
            cout << "*";
        }
        cout << endl; 
         //output 
//    *    
//   **
//  ***
// ****
//*****

// cara kerjanya adalah dengan menambahkan spasi pada setiap baris sebelum bintang,
// dan menambahkan bintang pada setiap baris sesuai dengan nomor barisnya
    }
   


    cout << "pola sagitiga sama sisi" << endl;
    for (int n = 1; n <= 5; n++) {  
        for (int i = 5; i > n; i--) {
            cout << " ";
        }
        for (int j = 1; j <= (2*n-1); j++) {
            cout << "*";
        }
        cout << endl; 
         //output       
//    *    
//   ***        
//  *****
// *******
//*********
// cara kerjanya adalah dengan menambahkan spasi pada setiap baris sebelum bintang,
// dan menambahkan bintang pada setiap baris sesuai dengan rumus (2*n-1)
    }

   cout << "pola segitiga sama sisi terbalik" << endl;
    for (int n = 1; n <= 5; n++) {  
        for (int i = 1; i < n; i++) {
            cout << " ";
        }
        for (int j = 9; j >= (2*n-1); j--) {
            cout << "*";
        }
        cout << endl; 
         //output
//*********
// *******
//  *****
//   ***
//    *
// cara kerjanya adalah dengan menambahkan spasi pada setiap baris sebelum bintang,
// dan mengurangi bintang pada setiap baris sesuai dengan rumus (2*n-1)
    }

 return 0;
}
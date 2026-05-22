#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
   int poin = 0;
    cout << "****** permainan poin dadu ******" << endl;
    cout << "kamu harus mendapatkan poin 50 untuk menang" << endl;
    
    while (true)
    {
        if( poin >= 50 ) {
            cout << "selamat kamu menang" << endl;
            break;
        }
        cout << "\nlempar dadu? (y/n): ";
            char lempar;
            cin >> lempar;  

        if (lempar == 'y' || lempar == 'Y'){
        
          int nilaiDadu =  1 + rand() % 6 ;
        cout << "nilai dadu: " << nilaiDadu << endl;
        cout << "poin kamu bertambah" << endl;

        if (nilaiDadu == 6) {
            poin += 10;
            cout <<"kamu dapat poin " << poin << endl;
            
        } 
         else {
            poin += 1;
            cout << "kamu dapat poin 1" << endl;
        }
        cout << "total poin kamu: " << poin << endl;
    } 
     else if (lempar == 'n' || lempar == 'N') {
            cout << "total poin yg di dapat: " << poin  << endl;
            cout << "terimakasih sudah bermain" << endl;
            break;
        }else { 
            cout << "input tidak valid hanya bisa y/n" << endl;
             }
     


}

return 0;
}
    


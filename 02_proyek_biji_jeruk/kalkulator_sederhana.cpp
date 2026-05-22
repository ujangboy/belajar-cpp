/*#include <iostream>
using namespace std;

char board[3][3] = {
	{'1','2','3'},
	{'1','2','3'},
	{'1','2','3'}
};

void tampilkan_board() {
	system("cls");
	cout << "Tik Tac Toe\n\n";
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			cout << board[i][j];
			if (j < 2) cout << " | ";
		}
		cout << "\n";
		if (i < 2)cout << "-------\n";
		}
		
}

bool cek_menang(char simbol) {
	for (int i = 0; i < 3; i++)
		if (board[i][0] == simbol && board[i][1] == simbol && board[i][2] == simbol) return true;

	for (int i = 0; i < 3; i++)
		if (board[0][i] == simbol && board[1][i] == simbol && board[2][i] == simbol) return true;

	if (board[0][0] == simbol && board[1][1] == simbol && board[2][2] == simbol) return true;
	if (board[0][2] == simbol && board[1][1] == simbol && board[2][0] == simbol) return true;

	return false;


}

int main() {

	char pemain = 'x';
	int posisi;

	for (int giliran = 0; giliran < 9; (giliran++)) {
		tampilkan_board();
		cout << "giliran pemain " << pemain << ", masukan posisi (1-9): ";
		cin >> posisi;

		int baris = (posisi - 1) / 3;
		int kolom = (posisi - 1) % 3;

		if (board[baris][kolom] == 'x' || board[baris][kolom] == '0') {
			cout << "posisi sudah terisi!\n";
			giliran--;
			continue;
		}

		board[baris][kolom] = pemain;
		if (cek_menang(pemain)) {
			cout << "pemain " << pemain << " menang!\n";
			break;
		}

		pemain = (pemain == 'x') ? '0' : 'x';
			



	}

	return 0;
}*/



#include <iostream>
using namespace std;

struct  kalkulator
{
   int angka1;
   int angka2;
   char operasi;  	
};

int main(){
	
	kalkulator kalk;
	cout << "Masukkan angka pertama: ";			
	cin >> kalk.angka1;
	cout << "Masukkan angka kedua: ";
	cin >> kalk.angka2;
	cout << "masukan operasi (+, -, *, /): ";
	cin >> kalk.operasi;
	// Perbaiki bug input buffer agar hasil tidak double jika user menekan Enter setelah angka
	cin.ignore(10000, '\n');


	switch (kalk.operasi)
	{
		case '+':
			cout << "Hasil: " << kalk.angka1 + kalk.angka2 << endl;
			break;
		case '-':
			cout << "Hasil: " << kalk.angka1 - kalk.angka2 << endl;
			break;
		case '*':
			cout << "Hasil: " << kalk.angka1 * kalk.angka2 << endl;
			break;
		case '/':
			if (kalk.angka2 != 0)
				cout << "Hasil: " << (float)kalk.angka1 / kalk.angka2 << endl;
			else
				cout << "Error: Pembagian dengan nol tidak diperbolehkan!" << endl;
			break;
		default:
			cout << "Operasi tidak dikenali!" << endl;
			break;
	}
	return 0;
}

	


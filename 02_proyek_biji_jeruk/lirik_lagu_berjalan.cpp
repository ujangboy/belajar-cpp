#include <iostream>
#include <thread>
#include <chrono>
#include <string>
#include <iomanip>

#ifdef _WIN32
  #define CLEAR "cls"
#else
  #define CLEAR "clear"
#endif


int getConsoleWidth() {
    return 80; 
}

int main() {
   
    const char* lyrics[] = {
        "Gedene cintaku luar biasa",
        "Jelas paling tulus sak dunia",
        "Walau kadang gawe aku kelaran",
        "Opo wae tak tabrak yang menjadi penghalang",
        "Tresno tekan matiku mung sampean",
        "Raono muntire lehku berjuang",
        "Kudu dadi siji ora urusan",
        "Sampai pada tujuan tuhan mohon izinkan"
    };

    // Penundaan (delay) untuk masing-masing baris (dalam detik)
    // Sesuaikan nilai ini agar sesuai dengan ritme yang Anda inginkan
    int delays[] = {
        3, // Gedene cintaku luar biasa
        3, // Jelas paling tulus sak dunia
        3, // Walau kadang gawe aku kelaran
        4, // Opo wae tak tabrak yang menjadi penghalang
        3, // Tresno tekan matiku mung sampean
        3, // Raono muntire lehku berjuang
        3, // Kudu dadi siji ora urusan
        4  // Sampai pada tujuan tuhan mohon izinkan
    };

    // Hitung jumlah baris lirik
    int n = sizeof(delays) / sizeof(delays[0]);

    int consoleWidth = getConsoleWidth(); // Dapatkan lebar konsol

    for (int i = 0; i < n; ++i) {
        // Bersihkan layar untuk baris lirik berikutnya
        std::system(CLEAR);

        std::string currentLyric = lyrics[i];
        
        // Hitung padding untuk menempatkan lirik di tengah
        int padding = (consoleWidth - currentLyric.length()) / 2;
        if (padding < 0) {
            padding = 0; // Pastikan padding tidak negatif jika lirik terlalu panjang
        }

        // Tampilkan lirik dengan padding dan paskan ke tengah
        std::cout << std::setw(padding + currentLyric.length()) << currentLyric << std::endl;

        // Tunggu sesuai waktu delay yang ditentukan
        std::this_thread::sleep_for(std::chrono::seconds(delays[i]));
    }

    return 0;
}
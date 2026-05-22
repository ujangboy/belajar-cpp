#include <iostream>
#include <sstream>
#include <map>
#include <string>

int main() {
    std::string input;
    std::cout << "Masukkan kalimat: ";
    std::getline(std::cin, input);

    std::map<std::string, int> wordCount;
    std::stringstream ss(input);
    std::string word;

    while (ss >> word) {
        // Menghapus tanda baca sederhana (jika ada)
        if (ispunct(word.back())) {
            word.pop_back();
        }
        wordCount[word]++;
    }

    std::cout << "\nFrekuensi kata:\n";
    for (const auto& pair : wordCount) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }

    return 0;
}
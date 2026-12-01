#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> antrean = {"Budi", "Siti"};
    
    antrean.insert(antrean.begin(), "Roni"); // Menambah ke indeks 0
    antrean.push_back("Dewi");               // Menambah ke akhir vector
    antrean.erase(antrean.begin());          // Menghapus elemen indeks 0

    std::cout << "Sisa antrean: [";
    for (size_t i = 0; i < antrean.size(); ++i) {
        std::cout << "\"" << antrean[i] << "\"";
        if (i < antrean.size() - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
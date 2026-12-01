#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> tas_inventaris = {"Pedang Kayu", "Perisai Besi"};
    
    tas_inventaris.insert(tas_inventaris.begin(), "Potion Darah");     // Menyisipkan di indeks 0
    tas_inventaris.insert(tas_inventaris.begin() + 2, "Busur Panah");  // Menyisipkan di indeks 2
    tas_inventaris.pop_back();                                         // Menghapus elemen paling akhir

    std::cout << "Isi tas akhir: [";
    for (size_t i = 0; i < tas_inventaris.size(); ++i) {
        std::cout << "\"" << tas_inventaris[i] << "\"";
        if (i < tas_inventaris.size() - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
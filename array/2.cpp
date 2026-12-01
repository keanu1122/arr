#include <iostream>
#include <vector>
#include <string>

int main() {
    std::cout << "Also try Visualize to understand code." << std::endl;

    std::vector<std::string> daftar_lagu = {"Ini Abadi", "Monokrom"};
    
    daftar_lagu.insert(daftar_lagu.begin() + 1, "everything u are"); // Menyisipkan di indeks 1
    daftar_lagu.push_back("Aitakatta");                              // Menambah ke akhir vector
    daftar_lagu.erase(daftar_lagu.begin());                          // Menghapus elemen indeks 0

    std::cout << "Sisa daftar lagu: [";
    for (size_t i = 0; i < daftar_lagu.size(); ++i) {
        std::cout << "\"" << daftar_lagu[i] << "\"";
        if (i < daftar_lagu.size() - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;

    return 0;
}
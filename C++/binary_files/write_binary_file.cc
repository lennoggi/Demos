#include <cstdint>
#include <fstream>
#include <iostream>
#include <stdexcept>

#define OUTFNAME "data.bin"


int main() {
    std::ofstream outfile(OUTFNAME, std::ios::binary);

    if (not outfile.is_open()) {
        throw std::runtime_error("Failed to open file for writing");
        return 1;  // Not reached
    }

    constexpr uint16_t value = 26;
    outfile.write(reinterpret_cast<const char*>(&value), sizeof(uint16_t));

    std::cout << "Value " << value << " written to file '" << OUTFNAME << "'" << std::endl;

    return 0;
}

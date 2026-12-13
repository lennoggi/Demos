#include <cstdint>
#include <fstream>
#include <iostream>
#include <stdexcept>

#define INFNAME "data.bin"


int main() {
    std::ifstream infile(INFNAME, std::ios::binary);

    if (not infile.is_open()) {
        throw std::runtime_error("Failed to open file for reading");
        return 1;  // Not reached
    }

    uint16_t value;
    infile.read(reinterpret_cast<char*>(&value), sizeof(uint16_t));

    std::cout << "Value " << value << " read from file '" << INFNAME << "'" << std::endl;

    return 0;
}

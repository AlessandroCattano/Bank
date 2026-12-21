#include <iostream>
#include "sqlite3.h"
#include "strutture.hpp"

int main() {
    std::cout << "SQLite versione: " << sqlite3_libversion() << '\n';
    return 0;
}
#include "funkcijos.h"

#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>

void skaiciuotiZodzius()
{
    std::ifstream failas("tekstas.txt");

    if (!failas)
    {
        std::cout << "Nepavyko atidaryti tekstas.txt failo.\n";
        return;
    }

    std::string eilute;

    while (std::getline(failas, eilute))
    {
        std::cout << eilute << '\n';
    }
}
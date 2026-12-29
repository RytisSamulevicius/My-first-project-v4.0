#include "funkcijos.h"

#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>
#include <algorithm>

void skaiciuotiZodzius()
{
    std::map<std::string, int> zodziuDazniai;
    std::map<std::string, std::set<int>> zodziuEilutes;
    std::ifstream failas("tekstas.txt");

    if (!failas)
    {
        std::cout << "Nepavyko atidaryti tekstas.txt failo.\n";
        return;
    }

    std::string eilute;

    int eilutesNumeris = 0;

    while (std::getline(failas, eilute))
    {
        eilutesNumeris++;
        
        std::istringstream eilutesSrautas(eilute);

        std::string zodis;

        while (eilutesSrautas >> zodis)
        {
            zodis.erase(
                std::remove_if(zodis.begin(), zodis.end(), 
                [](unsigned char simbolis)
                {
                    return (simbolis >= '!' && simbolis <= '/') ||
                           (simbolis >= ':' && simbolis <= '@') ||
                           (simbolis >= '[' && simbolis <= '`') ||
                           (simbolis >= '{' && simbolis <= '~');
                }),
                zodis.end()

            );
            for (char& raide : zodis)
            {
                raide = static_cast<char>(
                    std::tolower(static_cast<unsigned char>(raide))
                );
            }
            if (!zodis.empty())
            {
                zodziuDazniai[zodis]++;
                zodziuEilutes[zodis].insert(eilutesNumeris);
            }
        }
    }
        std::ofstream rezultatuFailas("zodziu_dazniai.txt");
    for (const auto& pora : zodziuDazniai)
    {
        if (pora.second > 1)
        {
            rezultatuFailas << pora.first << ": " << pora.second << "\n";
        }
    }
    std::ofstream crossReferenceFailas("cross_reference.txt");

    for (const auto& pora :zodziuDazniai)
    {
        if (pora.second > 1)
        {
            crossReferenceFailas << pora.first << ": ";

            for (int nr : zodziuEilutes[pora.first])
            {
                crossReferenceFailas << nr << " ";
            }
            crossReferenceFailas << "\n";
        }
    }
}

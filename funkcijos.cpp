#include "funkcijos.h"

#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>
#include <algorithm>
#include <regex>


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

    std::regex urlRegex(R"((https?://)?(www\.)?([a-zA-Z0-9-]+\.)+[a-zA-Z]{2,}(/[^\s]*)?)");

    int eilutesNumeris = 0;

    while (std::getline(failas, eilute))
    {
        eilutesNumeris++;

        eilute = std::regex_replace(eilute, urlRegex, " ");

        std::istringstream eilutesSrautas(eilute);

        std::string zodis;

        while (eilutesSrautas >> zodis)
        {
            zodis = filtruotiZodi(zodis);

            for (char& raide : zodis)
            {
                raide = static_cast<char>(
                    std::tolower(static_cast<unsigned char>(raide))
                );
            }
            if (zodis.size() > 1 && !yraRomenuSkaicius(zodis))
            {
                zodziuDazniai[zodis]++;
                zodziuEilutes[zodis].insert(eilutesNumeris);
            }
        }
    }
        std::ofstream rezultatuFailas("zodziu_dazniai.txt");

        rezultatuFailas << "Pasikartojantys zodziai:\n\n";
    for (const auto& pora : zodziuDazniai)
    {
        if (pora.second > 1)
        {
            rezultatuFailas << pora.first << ": " << pora.second << "\n";
        }
    }
        std::ofstream crossReferenceFailas("cross_reference.txt");

        crossReferenceFailas << "Eilutes su pasikartojanciais zodziais:\n\n";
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
void ieskotiURL()
{
    std::ifstream failas("tekstas1.txt");

    if (!failas)
    {
        std::cout << "Nepavyko atidaryti tekstas1.txt failo.\n";
        return;
    }

    std::string eilute;
    std::regex urlRegex(R"((https?://)?(www\.)?([a-zA-Z0-9-]+\.)+[a-zA-Z]{2,}(/[^\s]*)?)");
    std::ofstream rezultatuFailas("rasti_url.txt");

    while (std::getline(failas, eilute))
    {
        std::sregex_iterator pradzia(
            eilute.begin(), eilute.end(), urlRegex
        );

        std::sregex_iterator pabaiga;
        for (auto it = pradzia; it != pabaiga; ++it)
        {
            rezultatuFailas << "Rasta URL: " << it->str() << "\n";
        }
    }
}
bool yraRaide(unsigned char c)
{
    if ((c >= 'A' && c <= 'Z') ||
        (c >= 'a' && c <= 'z'))
    {
        return true;
    }

    if (c == 0xC4 || c == 0xC5)
    {
        return true;
    }

    return false;
}

std::string filtruotiZodi(const std::string& zodis)
{
    std::string rezultatas;

    for (size_t i = 0; i < zodis.size(); )
    {
        unsigned char c = static_cast<unsigned char>(zodis[i]);

        if (c < 128)
        {
            if (yraRaide(c))
                rezultatas += zodis[i];

            i++;
        }
        else if (i + 1 < zodis.size())
        {
            unsigned char kitas = static_cast<unsigned char>(zodis[i + 1]);

            if ((c == 0xC4 || c == 0xC5) &&
                (kitas >= 0x80 && kitas <= 0xBF))
            {
                rezultatas += zodis[i];
                rezultatas += zodis[i + 1];
            }

            i += 2;
        }
        else
        {
            i++;
        }
    }

    return rezultatas;
}
bool yraRomenuSkaicius(const std::string& zodis)
{
    return zodis == "i" ||
           zodis == "ii" ||
           zodis == "iii";
}
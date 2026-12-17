#include "../Shared/takimi.h"

#include <filesystem>
#include <fstream>
#include <iostream>
#include <system_error>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

void shfaqMenune() {
    std::cout << "\n====================================\n"
              << "          KUR TAKOHEMI?\n"
              << "             GRUPI 40\n"
              << "====================================\n"
              << "1. Regjistro ose ndrysho votën\n"
              << "2. Shfaq rezultatet\n"
              << "3. Eksporto rezultatet në skedar\n"
              << "0. Dil nga programi\n"
              << "====================================\n"
              << "Zgjedhja juaj: ";
}

void eksporto(const Takimi& takimi) {
    const std::filesystem::path dosja = "takimi.tmp";
    const std::filesystem::path raporti = dosja / "raport.txt";
    std::error_code gabim;

    // Përdorim vetëm dosjen që krijuam vetë, pranë raportit përfundimtar.
    if (!std::filesystem::create_directory(dosja, gabim)) {
        std::cout << "Gabim gjatë krijimit të dosjes së përkohshme takimi.tmp.\n"
                  << "Kontrolloni nëse emri takimi.tmp është i zënë dhe nëse keni "
                  << "leje shkrimi në dosjen e punës.\n";
        return;
    }

    std::ofstream skedar(raporti);
    if (!skedar) {
        std::cout << "Gabim gjatë hapjes së skedarit të përkohshëm.\n";
    } else {
        takimi.shfaq(takimi.numero(), skedar);
        skedar.close();
        if (skedar) {
            // Zëvendësimi bëhet në një hap, pa fshirë më parë raportin e vjetër.
            std::filesystem::rename(raporti, "takimi.txt", gabim);
        }

        if (!skedar || gabim) {
            if (!skedar) {
                std::cout << "Gabim gjatë shkrimit të raportit.\n";
            } else {
                std::cout << "Gabim gjatë zëvendësimit të takimi.txt.\n";
            }
            std::filesystem::remove(raporti, gabim);
        } else {
            std::cout << "Raporti u ruajt në takimi.txt.\n";
        }
    }

    std::filesystem::remove(dosja, gabim);
    if (gabim) {
        std::cout << "Kujdes, dosja e përkohshme takimi.tmp nuk u hoq.\n";
    }
}

int main() {
#ifdef _WIN32
    // Përdorim UTF-8 për ë dhe ç, pastaj rikthejmë kodimin e konsolës.
    const UINT kodimiFillestar = GetConsoleOutputCP();
    SetConsoleOutputCP(CP_UTF8);
#endif

    // I njëjti objekt ruan votat mes zgjedhjeve të menysë.
    Takimi takimi;
    std::string zgjedhja;
    while (std::cin) {
        shfaqMenune();
        if (!std::getline(std::cin, zgjedhja) || zgjedhja == "0") {
            break;
        }

        if (zgjedhja == "1") {
            takimi.regjistro();
        } else if (zgjedhja == "2") {
            takimi.shfaq(takimi.numero(), std::cout);
        } else if (zgjedhja == "3") {
            eksporto(takimi);
        } else {
            std::cout << "Zgjedhje e pavlefshme. Zgjidhni 0, 1, 2 ose 3.\n";
        }
    }

#ifdef _WIN32
    std::cout.flush();
    if (kodimiFillestar != 0) {
        SetConsoleOutputCP(kodimiFillestar);
    }
#endif
    return 0;
}

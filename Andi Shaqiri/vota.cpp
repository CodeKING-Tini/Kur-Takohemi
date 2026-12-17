#include "../Shared/takimi.h"

#include <iostream>

void Takimi::regjistro() {
    for (int i = 0; i < NUMRI_ANETAREVE; ++i) {
        std::cout << i + 1 << ". " << emrat[i] << '\n';
    }

    std::string id;
    std::cout << "Jepni ID-në e anëtarit (1-4): ";
    if (!std::getline(std::cin, id)) {
        return;
    }
    if (id.size() != 1 || id[0] < '1' || id[0] > '4') {
        std::cout << "ID e pavlefshme. Shkruani një numër nga 1 deri në 4.\n";
        return;
    }
    const int anetari = id[0] - '1';

    for (int i = 0; i < NUMRI_ORAREVE; ++i) {
        std::cout << i + 1 << ". " << oraret[i] << '\n';
    }

    // E lexojmë si tekst për të ruajtur zerot në fillim.
    std::string vota;
    std::cout << "Vota për " << emrat[anetari] << " (1 = i lirë, 0 = i zënë): ";
    if (!std::getline(std::cin, vota)) {
        return;
    }
    if (vota.size() != NUMRI_ORAREVE) {
        std::cout << "Vota duhet të ketë saktësisht katër shifra.\n";
        return;
    }
    for (char shifra : vota) {
        if (shifra != '0' && shifra != '1') {
            std::cout << "Vota mund të përmbajë vetëm 0 dhe 1.\n";
            return;
        }
    }

    // Vota e mëparshme zëvendësohet vetëm pasi të kalojnë të gjitha kontrollet.
    votat[anetari] = vota;
    std::cout << "Vota u ruajt për " << emrat[anetari] << ": " << vota << '\n';
}

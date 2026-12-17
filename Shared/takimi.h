#ifndef TAKIMI_H
#define TAKIMI_H

#include <ostream>
#include <string>

constexpr int NUMRI_ANETAREVE = 4;
constexpr int NUMRI_ORAREVE = 4;

struct Rezultat {
    int votues = 0;
    int pike[NUMRI_ORAREVE] = {};
    // Indeksi i fundit që mungon ka kuptim si emër i vetëm kur ka 3/4 pikë.
    int mungon[NUMRI_ORAREVE] = {-1, -1, -1, -1};
};

class Takimi {
private:
    const std::string emrat[NUMRI_ANETAREVE] = {
        "Altin Gashi", "Andi Shaqiri", "Malak Mourad", "Alea Bujari"
    };
    const std::string oraret[NUMRI_ORAREVE] = {
        "E hënë, 14:00", "E hënë, 16:00", "E martë, 14:00", "E martë, 16:00"
    };
    // Vargu bosh tregon se anëtari ende nuk ka votuar. "0000" është votë.
    std::string votat[NUMRI_ANETAREVE];

public:
    void regjistro();
    Rezultat numero() const;
    void shfaq(const Rezultat& r, std::ostream& dalje) const;
};

#endif

#include "../Shared/takimi.h"

Rezultat Takimi::numero() const {
    // Çdo numërim fillon nga zero, edhe pas ndryshimit të një vote.
    Rezultat r;
    for (int anetari = 0; anetari < NUMRI_ANETAREVE; ++anetari) {
        if (votat[anetari].empty()) {
            continue;
        }

        ++r.votues;
        for (int orari = 0; orari < NUMRI_ORAREVE; ++orari) {
            if (votat[anetari][orari] == '1') {
                ++r.pike[orari];
            } else {
                r.mungon[orari] = anetari;
            }
        }
    }
    return r;
}

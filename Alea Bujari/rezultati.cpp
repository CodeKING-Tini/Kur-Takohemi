#include "../Shared/takimi.h"

void Takimi::shfaq(const Rezultat& r, std::ostream& dalje) const {
    dalje << "Votuan " << r.votues << '/' << NUMRI_ANETAREVE << " anëtarë.\n";
    if (r.votues < NUMRI_ANETAREVE) {
        dalje << "Rezultatet do të shfaqen kur të kenë votuar të gjithë.\n";
        return;
    }

    int maksimumi = 0;
    dalje << "\nDisponueshmëria sipas orarit\n";
    for (int i = 0; i < NUMRI_ORAREVE; ++i) {
        dalje << "  " << oraret[i] << "  " << r.pike[i] << '/' << NUMRI_ANETAREVE << '\n';
        if (r.pike[i] > maksimumi) {
            maksimumi = r.pike[i];
        }
    }

    if (maksimumi == 0) {
        dalje << "\nNuk ka asnjë orar të përshtatshëm.\n";
        return;
    }

    // Kalimi i dytë përfshin çdo orar që ka pikët maksimale.
    dalje << "\nOraret më të përshtatshme\n";
    for (int i = 0; i < NUMRI_ORAREVE; ++i) {
        if (r.pike[i] != maksimumi) {
            continue;
        }

        dalje << "- " << oraret[i] << " (" << maksimumi << '/' << NUMRI_ANETAREVE << "). ";
        if (maksimumi == NUMRI_ANETAREVE) {
            dalje << "Të gjithë janë të lirë.\n";
        } else if (maksimumi == NUMRI_ANETAREVE - 1) {
            dalje << "Mungon " << emrat[r.mungon[i]] << ".\n";
        } else {
            dalje << "Disponueshmëri e pjesshme.\n";
        }
    }
}

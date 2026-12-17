# Alea Bujari · Paraqitja e rezultateve

[Kodi i raportit](rezultati.cpp) · [Diagrami](04_Alea.drawio) · [Udhëzimet e projektit](../README.md)

`Takimi::shfaq(const Rezultat& r, std::ostream& dalje) const` merr rezultatin e numërimit dhe shkruan raportin te `dalje`. Me zgjedhjen `2`, dalja është ekrani. Me `3`, i njëjti tekst shkruhet në `takimi.txt`.

Derisa të votojnë të katër anëtarët, funksioni tregon vetëm ecurinë e votimit. Pas votës së fundit, cikli i parë shfaq pikët e secilit orar dhe gjen maksimumin. Nëse maksimumi është zero, funksioni njofton se nuk ka orar të përshtatshëm dhe përfundon.

Cikli i dytë paraqet **çdo orar me pikët maksimale**. Për 4/4 të gjithë janë të lirë. Për 3/4 raporti jep emrin e anëtarit që mungon. Për 1/4 ose 2/4 raporton disponueshmëri të pjesshme pa përmendur emra.

## Prova me tre orare të barabarta

Zgjidh `1` për secilën votë. Për ID-të `1`, `2`, `3` dhe `4` shkruaj përkatësisht `1100`, `0110`, `1110` dhe `1010`. Pastaj zgjidh `2`. Në fund të raportit priten këta rreshta.

```text
Oraret më të përshtatshme
- E hënë, 14:00 (3/4). Mungon Andi Shaqiri.
- E hënë, 16:00 (3/4). Mungon Alea Bujari.
- E martë, 14:00 (3/4). Mungon Altin Gashi.
```

Në të njëjtën seancë, shkruaj `1`, `4`, `1110` dhe `2`, secilën vlerë në rresht më vete. Tani fiton vetëm e hëna në orën 16:00 me 4/4.

Për prova të tjera përdor [ndryshimin e votës](../tests/demo.txt), [rastin me 2/4](../tests/dy.txt) dhe [rastin me zero pikë](../tests/zero.txt).

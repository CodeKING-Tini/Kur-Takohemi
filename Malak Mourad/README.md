# Malak Mourad · Numërimi i votave

[Kodi i numërimit](numerimi.cpp) · [Struktura Rezultat](../Shared/takimi.h) · [Diagrami](03_Malak.drawio) · [Udhëzimet e projektit](../README.md)

`Takimi::numero() const` krijon një `Rezultat` të ri në çdo thirrje. Numri i votuesve dhe pikët fillojnë nga zero. Vlera `-1` në `mungon` tregon se ende nuk është gjetur ndonjë anëtar i zënë për atë orar.

1. Cikli i jashtëm kalon nëpër anëtarët. Ai kapërcen votat bosh dhe rrit `r.votues` për çdo votë të regjistruar, përfshirë `0000`.
2. Cikli i brendshëm lexon katër shifrat e votës. Për çdo `1` shton një pikë te orari përkatës. Për çdo `0` ruan indeksin e anëtarit te `r.mungon[orari]`.

Kur disa anëtarë janë të zënë në të njëjtin orar, mbetet vetëm indeksi i të fundit. Prandaj raporti e përdor këtë indeks për të shfaqur emrin vetëm kur kanë votuar të gjithë dhe orari ka 3/4 pikë.

## Prova e numërimit të përsëritur

Për çdo rresht të tabelës, shkruaj `1` në meny, pastaj ID-në dhe votën. Shtyp Enter pas çdo vlere.

| ID | Vota | Hënë 14:00 | Hënë 16:00 | Martë 14:00 | Martë 16:00 |
| --- | --- | ---: | ---: | ---: | ---: |
| 1 | `1001` | 1 | 0 | 0 | 1 |
| 2 | `1101` | 1 | 1 | 0 | 1 |
| 3 | `1011` | 1 | 0 | 1 | 1 |
| 4 | `0110` | 0 | 1 | 1 | 0 |
| **Shuma** | | **3** | **2** | **2** | **3** |

Zgjidh `2` dy herë si te [prova e barazimit](../tests/barazim.txt). Të dy raportet duhet të tregojnë katër votues dhe të njëjtat pikë. Për të dy oraret me 3/4 mungon Alea Bujari.

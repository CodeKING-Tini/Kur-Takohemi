# Kur Takohemi?

Katër studentë votojnë për katër orare. Programi në C++17 numëron sa veta janë të lirë në secilin orar dhe paraqet të gjitha oraret me rezultatin më të lartë. Nëse një orar u përshtatet tre vetave, raporti tregon edhe kush mungon.

**Universiteti i Prishtinës** · Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike (FIEK)

**Grupi 40** · Veglat bazë softuerike · Prof. Besmir Sejdiu

## Ekipi dhe përgjegjësitë

| ID | Anëtari | Skedarët | Përgjegjësia |
| --- | --- | --- | --- |
| 1 | [Altin Gashi](Altin%20Gashi/) | [main.cpp](Altin%20Gashi/main.cpp), [takimi.h](Shared/takimi.h) | Menyja, klasa `Takimi`, struktura `Rezultat` dhe eksporti |
| 2 | [Andi Shaqiri](Andi%20Shaqiri/) | [vota.cpp](Andi%20Shaqiri/vota.cpp) | Kontrolli i ID-së, regjistrimi dhe ndryshimi i votës |
| 3 | [Malak Mourad](Malak%20Mourad/) | [numerimi.cpp](Malak%20Mourad/numerimi.cpp) | Numërimi i votuesve, pikët dhe indekset e anëtarëve që mungojnë |
| 4 | [Alea Bujari](Alea%20Bujari/) | [rezultati.cpp](Alea%20Bujari/rezultati.cpp) | Përzgjedhja e orareve dhe shfaqja e të njëjtit raport në ekran e në skedar |

Çdo dosje e ekipit përmban shpjegimin e kodit, një provë dhe diagramin përkatës. [Grupi40.drawio](docs/Grupi40.drawio) i përmbledh të katër diagramet në faqe të veçanta. Për t’i redaktuar, shkarko skedarin dhe hape në [diagrams.net](https://app.diagrams.net/).

## Nisja në Visual Studio 2022

1. Në Visual Studio Installer zgjidh **Desktop development with C++** me mjetet **MSVC v143** dhe një **Windows 10 SDK** ose **Windows 11 SDK**.
2. Klono projektin nga terminali me Git.

```sh
git clone https://github.com/CodeKING-Tini/Kur-Takohemi.git
cd Kur-Takohemi
```

3. Derisa [PR #1](https://github.com/CodeKING-Tini/Kur-Takohemi/pull/1) të integrohet në `main`, ekzekuto `git switch codex/grupi40-kur-takohemi` për të marrë kodin e plotë. Pas integrimit qëndro në `main` dhe kalo drejtpërdrejt te hapi 4.
4. Në Visual Studio zgjidh **File → Open → Project/Solution** dhe hap [Kur-Takohemi.sln](Kur-Takohemi.sln). Zgjero projektin në **Solution Explorer** për të parë dosjen e secilit anëtar.
5. Zgjidh **Debug** dhe **x64**. Shtyp **Ctrl+F5** për të kompiluar dhe nisur programin. Nëse të kërkohet konfirmim për kompilimin, zgjidh **Yes**.

Të katër skedarët `.cpp` kompilohen së bashku. Vetëm [main.cpp](Altin%20Gashi/main.cpp) përmban funksionin `main()`. Projekti përdor UTF-8 dhe nuk kërkon biblioteka të jashtme.

## Si të kontribuosh

Ndajini detyrat në grup që secili anëtar të punojë paralelisht në degën e vet dhe të publikojë ndryshimet me llogarinë e vet. Shembulli më poshtë tregon si të shtosh një provë për rastin kur anëtari shtyp **Enter** pa shkruar votën.

1. **Përditëso degën bazë.** Përdor `codex/grupi40-kur-takohemi` sa kohë që PR #1 është e hapur dhe `main` pas integrimit. Në degën bazë ekzekuto `git pull --ff-only`, pastaj krijo degën tënde me `git switch -c test/vota-bosh`.
2. **Bëj dhe testo ndryshimin.** Në `tests/gabime.txt`, pas votës `0011`, shto tre rreshta me zgjedhjen `1`, ID-në `1` dhe një rresht bosh për votën. Kompilo programin dhe ekzekuto pesë provat e seksionit **Testimi**. Kontrollo që programi ta refuzojë hyrjen bosh dhe ta ruajë votën `0011`. Kur ndryshon logjikën e programit, përditëso edhe dokumentacionin, diagramin individual dhe faqen përkatëse në `docs/Grupi40.drawio`.
3. **Publiko ndryshimin në degën tënde.** Kontrollo `git diff` dhe përfshi në çdo commit vetëm skedarët që lidhen me atë ndryshim.

   ```sh
   git add tests/gabime.txt
   git commit -m "Shto provën për refuzimin e votës bosh"
   git push -u origin test/vota-bosh
   ```

4. **Hap një Pull Request në GitHub** nga dega jote drejt degës bazë të hapit 1. Shpjego ndryshimin dhe rezultatet e provave. Kërkoji një anëtari tjetër ta rishikojë kodin dhe diskutoni vërejtjet në PR.
5. **Mbaje degën të përditësuar.** Përdor rregullisht `git pull --ff-only` në degën tënde dhe `git push` pas korrigjimeve të testuara. Mos dërgo ndryshime drejtpërdrejt në `main`. Bashkimi i degëve bëhet vetëm pas rishikimit dhe miratimit të grupit.

## Si votohet

Zgjidh `1`, shkruaj ID-në e anëtarit dhe pastaj votën. Shtyp **Enter** pas çdo vlere. Vota ka saktësisht katër shifra, pa hapësira. Çdo `1` tregon se anëtari është i lirë dhe çdo `0` se është i zënë.

| Pozita në votë | 1 | 2 | 3 | 4 |
| --- | --- | --- | --- | --- |
| Orari | E hënë, 14:00 | E hënë, 16:00 | E martë, 14:00 | E martë, 16:00 |
| Shembulli `1100` | I lirë | I lirë | I zënë | I zënë |
| Shembulli `0011` | I zënë | I zënë | I lirë | I lirë |

- **1 · Regjistro ose ndrysho votën.** Përdor përsëri të njëjtën ID për të ndryshuar votën. Një hyrje e gabuar e lë votën e mëparshme të pandryshuar. Vota `0000` numërohet si votë e dorëzuar.
- **2 · Shfaq rezultatet.** Derisa të votojnë të gjithë, shfaqet vetëm ecuria. Më pas programi numëron shifrat `1` për secilin orar dhe gjen maksimumin.
- **3 · Eksporto rezultatet në skedar.** Ruan të njëjtin raport si zgjedhja `2` në `takimi.txt` në dosjen e punës. Në Visual Studio kjo është dosja e projektit. Programi e shkruan raportin e ri në një skedar brenda një nëndosjeje të përkohshme. Vetëm pasi verifikon shkrimin dhe mbylljen e skedarit, zëvendëson `takimi.txt`. Nëse eksporti dështon, programi njofton për gabimin dhe raporti i mëparshëm mbetet i paprekur.
- **0 · Dil nga programi.** Votat ruhen në kujtesë vetëm gjatë seancës. Nisja e radhës fillon pa vota.

Me **4/4** të gjithë janë të lirë. Me **3/4** raportohet emri i anëtarit që mungon. Me **1/4** ose **2/4** raportohet disponueshmëri e pjesshme pa emra. Nëse të katër oraret kanë **0/4**, programi njofton se nuk ka orar të përshtatshëm.

## Shembull me ndryshim të votës

Zgjidh `1` para çdo rreshti të tabelës. Pas votës së katërt zgjidh `2`.

| ID | Anëtari | Vota |
| --- | --- | --- |
| 1 | Altin Gashi | `1100` |
| 2 | Andi Shaqiri | `0110` |
| 3 | Malak Mourad | `1110` |
| 4 | Alea Bujari | `1010` |

```text
Votuan 4/4 anëtarë.

Disponueshmëria sipas orarit
  E hënë, 14:00  3/4
  E hënë, 16:00  3/4
  E martë, 14:00  3/4
  E martë, 16:00  0/4

Oraret më të përshtatshme
- E hënë, 14:00 (3/4). Mungon Andi Shaqiri.
- E hënë, 16:00 (3/4). Mungon Alea Bujari.
- E martë, 14:00 (3/4). Mungon Altin Gashi.
```

Pa e mbyllur programin, shkruaj `1`, `4`, `1110` dhe `2`, secilën vlerë në rresht më vete. Alea tani është e lirë edhe të hënën në 16:00. Pikët bëhen **3, 4, 3, 0**. Në fund të raportit mbetet vetëm një orar.

```text
Oraret më të përshtatshme
- E hënë, 16:00 (4/4). Të gjithë janë të lirë.
```

## Kompilimi nga terminali

Ekzekuto komandat nga dosja që përmban `Kur-Takohemi.sln`.

### Me g++

```sh
g++ -std=c++17 -Wall -Wextra -Wpedantic "Altin Gashi/main.cpp" "Andi Shaqiri/vota.cpp" "Malak Mourad/numerimi.cpp" "Alea Bujari/rezultati.cpp" -o Kur-Takohemi
```

Në Windows me MinGW-w64 përdor `.\Kur-Takohemi.exe`. Në Linux ose macOS përdor `./Kur-Takohemi`.

### Me CMake 3.16 ose më të ri

Për të krijuar një zgjidhje të re për Visual Studio 2022 nevojitet CMake 3.21 ose më i ri. Skedari `Kur-Takohemi.sln` në dosjen kryesore hapet drejtpërdrejt pa CMake.

```powershell
cmake -S . -B build -G "Visual Studio 17 2022" -A x64
cmake --build build --config Debug
.\build\Debug\Kur-Takohemi.exe
```

Në Windows me MinGW-w64 dhe `mingw32-make` përdor një dosje tjetër për kompilim.

```powershell
cmake -S . -B build-mingw -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release
cmake --build build-mingw
.\build-mingw\Kur-Takohemi.exe
```

Në Linux ose macOS me Make ose Ninja përdor komandat e mëposhtme.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
./build/Kur-Takohemi
```

## Testimi

Skedarët në [tests](tests/) përmbajnë zgjedhjet e menysë, ID-të dhe votat sipas radhës. Çdo provë nis me një seancë të re dhe përfundon me `0`.

Pas kompilimit me Visual Studio në **Debug · x64**, provo këto komanda në PowerShell.

```powershell
Get-Content -LiteralPath .\tests\demo.txt | .\bin\x64\Debug\Kur-Takohemi.exe
Get-Content -LiteralPath .\takimi.txt -Encoding UTF8
```

Pas kompilimit me g++ në Linux ose macOS përdor `./Kur-Takohemi < tests/demo.txt`. Për provat e tjera ndërro emrin e skedarit të hyrjes dhe, nëse duhet, rrugën e programit.

| Hyrja | Pikët sipas rendit të orareve | Çfarë duhet kontrolluar |
| --- | --- | --- |
| [demo.txt](tests/demo.txt) | `3, 3, 3, 0` → `3, 4, 3, 0` | Tre orare në barazim, pastaj vetëm e hëna në 16:00. Skedari përmban raportin e dytë. |
| [gabime.txt](tests/gabime.txt) | `0, 0, 1, 1` | Zgjedhjet, ID-të dhe votat e gabuara refuzohen. Ecuria mbetet 1/4 për dy lexime. Vota `0011` ruhet. |
| [zero.txt](tests/zero.txt) | `0, 0, 0, 0` | Katër vota `0000` japin katër votues dhe asnjë orar të përshtatshëm. |
| [barazim.txt](tests/barazim.txt) | `3, 2, 2, 3` | Dy raportet janë të njëjta. Alea mungon në të dy oraret fituese. |
| [dy.txt](tests/dy.txt) | `1, 2, 1, 1` | E hëna në 16:00 ka 2/4. Nuk shfaqet emër në raport. |

Për të kontrolluar eksportin, krahaso `takimi.txt` me raportin e fundit në ekran, nga rreshti `Votuan` deri te fundi i rezultatit. Menyja dhe mesazhi i konfirmimit nuk janë pjesë e skedarit.

## Struktura e projektit

```text
Kur-Takohemi/
├── Altin Gashi/
│   ├── main.cpp
│   ├── 01_Altin.drawio
│   └── README.md
├── Andi Shaqiri/
│   ├── vota.cpp
│   ├── 02_Andi.drawio
│   └── README.md
├── Malak Mourad/
│   ├── numerimi.cpp
│   ├── 03_Malak.drawio
│   └── README.md
├── Alea Bujari/
│   ├── rezultati.cpp
│   ├── 04_Alea.drawio
│   └── README.md
├── Shared/
│   └── takimi.h
├── docs/
│   └── Grupi40.drawio
├── tests/
│   ├── demo.txt
│   ├── gabime.txt
│   ├── zero.txt
│   ├── barazim.txt
│   └── dy.txt
├── Kur-Takohemi.sln
├── Kur-Takohemi.vcxproj
├── Kur-Takohemi.vcxproj.filters
├── CMakeLists.txt
├── .gitignore
└── README.md
```

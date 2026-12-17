# Altin Gashi · Menyja dhe eksporti

[Programi kryesor](main.cpp) · [Klasa dhe struktura](../Shared/takimi.h) · [Diagrami](01_Altin.drawio) · [Udhëzimet e projektit](../README.md)

`main()` krijon një objekt `Takimi` para ciklit të menysë. Kështu, emrat, oraret dhe votat mbeten në të njëjtin objekt gjatë gjithë përdorimit të programit. Struktura `Rezultat` përmban numrin e votuesve, pikët e secilit orar dhe indeksin e anëtarit të fundit që mungon për secilin orar.

Në çdo përsëritje, `shfaqMenune()` paraqet zgjedhjet. Programi lexon një rresht të plotë, prandaj edhe `2x` refuzohet. Zgjedhja `1` hap regjistrimin e votës. Me `2` ose `3`, programi i numëron votat nga e para dhe ia kalon rezultatin funksionit `shfaq()`. Cikli përfundon me `0` ose kur mbaron hyrja. Nëse leximi i ID-së ose i votës dështon, `regjistro()` kthehet pa e ndryshuar votën dhe kushti `while (std::cin)` e ndal ciklin pa e shfaqur sërish menynë.

## Si kontrollohet eksporti

Funksioni `eksporto()` krijon dosjen `takimi.tmp` në dosjen e punës dhe shkruan raportin në `takimi.tmp/raport.txt`. Nëse emri `takimi.tmp` është i zënë, programi e ndërpret eksportin pa prekur përmbajtjen ekzistuese.

Vetëm pasi kontrollon shkrimin dhe mbylljen, programi përdor `std::filesystem::rename` për ta vendosur raportin e ri në `takimi.txt`. Nëse shkrimi ose zëvendësimi dështon, raporti i mëparshëm ruhet. Në fund programi pastron skedarin e përkohshëm nëse ka mbetur dhe përpiqet të heqë dosjen që krijoi.

1. Nis programin dhe shkruaj `9`. Pas mesazhit të gabimit, menyja shfaqet sërish.
2. Shkruaj `1`, pastaj `1` për Altinin dhe `1100` për votën. Shtyp Enter pas çdo vlere.
3. Zgjidh `2`, pastaj `3` dhe në fund `0`. Krahaso raportin në ekran me përmbajtjen e `takimi.txt`. Të dy duhet të përmbajnë këta dy rreshta.

```text
Votuan 1/4 anëtarë.
Rezultatet do të shfaqen kur të kenë votuar të gjithë.
```

[Prova me katër votues](../tests/demo.txt) përfshin dy eksporte. Në skedar mbetet raporti pas ndryshimit të votës së Aleas.

## Si provohet një eksport i dështuar

1. Në një dosje prove, krijo një raport të vlefshëm me zgjedhjen `3` dhe ruaj një kopje për krahasim.
2. Krijo një dosje me emrin `takimi.tmp` pranë `takimi.txt`. Ndrysho një votë dhe zgjidh përsëri `3`.
3. Verifiko që programi njofton për gabimin, raporti përputhet me kopjen e ruajtur dhe dosja e provës mbetet e paprekur. Zgjedhja `2` duhet të funksionojë ende.
4. Riemërto dosjen që krijove për provën dhe përsërit eksportin. Raporti i ri duhet të përputhet me rezultatin në ekran.

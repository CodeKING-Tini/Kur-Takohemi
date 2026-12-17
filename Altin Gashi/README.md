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

Prova krijon një raport me katër votues në një dosje të veçantë. Pastaj zë emrin `takimi.tmp` dhe provon të eksportojë nga një seancë e re me zero votues. Skedari mund të quhet ende `takimi.txt` edhe nëse është zbrazur. Prandaj krahasojmë vlerën SHA-256 të përmbajtjes para dhe pas gabimit.

Pas kompilimit, hap PowerShell në rrënjën e projektit. Komanda e parë përdor programin e kompiluar me g++. Nëse përdor Visual Studio në **Debug x64**, zëvendëso rrugën në atë komandë me `.\bin\x64\Debug\Kur-Takohemi.exe`.

```powershell
$exe = (Resolve-Path .\Kur-Takohemi.exe -ErrorAction Stop).Path
$hyrja = Get-Content .\tests\demo.txt -ErrorAction Stop
$prova = Join-Path $env:TEMP ([guid]::NewGuid().ToString())
New-Item -ItemType Directory -Path $prova -ErrorAction Stop | Out-Null
Push-Location -LiteralPath $prova -ErrorAction Stop
try {
    $hyrja | & $exe | Out-Null
    $para = (Get-FileHash .\takimi.txt -Algorithm SHA256 -ErrorAction Stop).Hash
    New-Item -ItemType Directory -Path takimi.tmp -ErrorAction Stop | Out-Null
    "3","2","0" | & $exe
    $pas = (Get-FileHash .\takimi.txt -Algorithm SHA256 -ErrorAction Stop).Hash
    $para -eq $pas
    Test-Path -LiteralPath .\takimi.tmp -PathType Container
} finally {
    Pop-Location
}
```

1. Zgjedhja `3` duhet të japë këshillën për emrin `takimi.tmp` dhe lejet e shkrimit. Nuk duhet të shfaqet mesazhi i suksesit.
2. Zgjedhja `2` duhet të shfaqë `Votuan 0/4 anëtarë.`, që tregon se seanca vazhdon pas gabimit.
3. Prit dy vlera `True`. E para tregon që përmbajtja e raportit mbeti e njëjtë. E dyta tregon që dosja e krijuar për provën ekziston ende.

Për të kontrolluar që eksporti funksionon sërish, vazhdo në të njëjtën dritare PowerShell. Riemërto vetëm dosjen e provës. Këtë herë pritet konfirmimi i ruajtjes dhe në skedar duhet të shfaqet i njëjti raport me 0/4 votues si në ekran.

```powershell
Push-Location -LiteralPath $prova -ErrorAction Stop
try {
    Rename-Item -LiteralPath .\takimi.tmp -NewName dosja-e-proves -ErrorAction Stop
    "2","3","0" | & $exe
    Get-Content .\takimi.txt -Encoding UTF8
} finally {
    Pop-Location
}
```

# Kalkulatori në C++

Projekt i lëndës **Vegla Bazë Softuerike** në FIEK. Programi realizon operacione bazë matematikore përmes një ndërfaqeje në terminal.

## Funksionalitetet
- Mbledhja
- Zbritja
- Shumëzimi
- Pjesëtimi (me kontroll për pjesëtim me zero)
- Ngritja në fuqi
- Kontrollimi i hyrjeve jo-numerike dhe i zgjedhjeve të pavlefshme
- Përsëritja e menysë derisa përdoruesi të zgjedhë Dalje

## Kërkesat
- Kompilues C++ që mbështet C++11 ose më të ri (p.sh. g++).

## Kompilimi dhe ekzekutimi
Në terminal, brenda dosjes së projektit, ekzekutoni:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic detyra1Vegla.cpp -o kalkulator
./kalkulator
```

Në Windows me MinGW:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic detyra1Vegla.cpp -o kalkulator.exe
kalkulator.exe
```

## Bashkëpunimi me Git dhe GitHub
1. Sinkronizoni degën kryesore me `git pull`.
2. Krijoni një degë të re për secilën veçori: `git switch -c feature/emri-i-vecorise`.
3. Ruani ndryshimet me commit-e të vogla dhe me mesazhe përshkruese.
4. Publikoni degën me `git push -u origin emri-i-deges`.
5. Hapni Pull Request drejt `main`, kërkoni shqyrtim nga një anëtar i ekipit dhe diskutoni ndryshimet.
6. Pas miratimit, bëni merge dhe përditësoni kopjen lokale.

## Testim manual i rekomanduar
- Mbledhja: 8 dhe 2 duhet të japin 10.
- Zbritja: 8 dhe 2 duhet të japin 6.
- Shumëzimi: 8 dhe 2 duhet të japin 16.
- Pjesëtimi: 8 dhe 2 duhet të japin 4.
- Pjesëtimi me zero duhet të shfaqë mesazh gabimi.
- Fuqia: 2 në fuqinë 3 duhet të japë 8.
- Hyrja me tekst në vend të numrit duhet të kërkojë hyrje të vlefshme.

## Shënim
Pull Request-et dhe shqyrtimi i kodit duhet të kryhen realisht nga anëtarët e ekipit. README përshkruan procesin e rekomanduar; nuk pretendon se çdo hap është kryer.

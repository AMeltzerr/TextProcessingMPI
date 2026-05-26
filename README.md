# Text Processing - Implementare MPI

## Descriere
Acest proiect implementeaza numararea frecventei cuvintelor dintr-un fisier text folosind MPI (Message Passing Interface).

Programul utilizeaza mai multe procese pentru a procesa textul in paralel si pentru a reduce timpul de executie.

---

## Tema proiectului
Procesarea de text prin numararea frecventei cuvintelor dintr-un fisier text mare utilizand programare paralela cu MPI.

---

## Algoritm
1. Citirea fisierului text
2. Impartirea datelor intre procese MPI
3. Procesarea fiecarei parti de text
4. Eliminarea semnelor de punctuatie
5. Transformarea cuvintelor in litere mici
6. Numararea frecventei cuvintelor
7. Afisarea rezultatelor
8. Masurarea timpului de executie

---

## Limbaj utilizat
- C++
- Visual Studio 2022

---

## Tehnologii utilizate
- MPI (Microsoft MPI)
- STL
- chrono

---

## Biblioteci utilizate
- mpi.h
- iostream
- fstream
- string
- vector
- map
- chrono

---

## Specificatii sistem
- Procesor: Intel Core i5
- RAM: 8 GB
- Sistem de operare: Windows 11

---

## Fisier utilizat
- text.txt

---

## Rezultate experimentale

Varianta secventiala:
- 16 ms

Varianta Threads:
- 7 ms

Varianta MPI:
- 5 ms

---

## Mod de rulare

Programul se ruleaza utilizand comanda:

```bash
mpiexec -n 4 TextProcessingMPI.exe

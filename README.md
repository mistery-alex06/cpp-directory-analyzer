C++ Directory Analyzer

Un tool CLI leggero e performante sviluppato in **C++** per la scansione ricorsiva delle directory e il calcolo delle metriche di storage in locale.  Progettato per offrire un'analisi pulita e diretta dei file di progetto. 

Caratteristiche Principali
- Scansione Ricorsiva: Attraversa ogni sotto-cartella partendo dalla root di lavoro.
- Metriche Hardware Reali: Calcola il conteggio totale dei file e il peso complessivo in byte.
- Zero Dipendenze Esterne: Sfrutta unicamente le librerie standard moderne del C++ (<filesystem>).

Requisiti di Sistema
- Un compilatore C++ compatibile con lo standard **C++17** (es. `g++`, `clang`).

----------------------

Installazione e Compilazione

Clona la repository e compila il codice sorgente tramite il terminale:

```bash
# Clona la repo
git clone [https://github.com/mistery-alex06/cpp-directory-analyzer.git](https://github.com/mistery-alex06/cpp-directory-analyzer.git)
cd cpp-directory-analyzer

# Compila con il flag C++17
g++ -std=c++17 analyzer.cpp -o analyzer

# Esegui il tool
./analyzer

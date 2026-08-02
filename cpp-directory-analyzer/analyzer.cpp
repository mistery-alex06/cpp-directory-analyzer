#include <iostream>
#include <filesystem>
#include <fstream>
#include <string>

namespace fs = std::filesystem;

void analyzeDirectory(const std::string& path) {
    if (!fs::exists(path)) {
        std::cout << "[ERRORE] Il percorso specificato non esiste! 🛑" << std::endl;
        return;
    }

    std::cout << "[INFO] Analisi della directory in corso: " << path << " 📊\n" << std::endl;
    
    int fileCount = 0;
    uintmax_t totalBytes = 0;

    for (const auto& entry : fs::recursive_directory_iterator(path)) {
        if (fs::is_regular_file(entry.status())) {
            fileCount++;
            totalBytes += fs::file_size(entry);
        }
    }

    std::cout << "----------------------------------------" << std::endl;
    std::cout << "📁 File totali analizzati: " << fileCount << std::endl;
    std::cout << "💾 Peso complessivo: " << totalBytes << " bytes" << std::endl;
    std::cout << "----------------------------------------" << std::endl;
    std::cout << "[SUCCESS] Scansione hardware completata con successo! 🚀🔥" << std::endl;
}

int main() {
    // Analizza la cartella corrente in cui viene eseguito il programma
    std::string currentPath = ".";
    analyzeDirectory(currentPath);
    return 0;
}
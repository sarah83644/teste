#include "set-array.hpp"
#include <chrono>
#include <fstream>
#include <iostream>
#include <random>
#include <cassert>

void test_insert(std::istream &input) {
    int n;
    input >> n;
    set_array s;
    unsigned int count = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        input >> x;
        if (s.insert(x)) {
            count++;
        }
    }
}

std::istream *get_input_stream(int argc, char *argv[], std::ifstream &file) {
    if (argc > 2) {
        std::cerr << "Uso: " << argv[0] << " [arquivo]" << std::endl;
        return nullptr;
    } else if (argc == 2) {
        file.open(argv[1]);
        if (!file.is_open()) {
            std::cerr << "Erro ao abrir o arquivo: " << argv[1] << std::endl;
            return nullptr;
        }
        return &file;
    }
    return &std::cin;
}

int main(int argc, char *argv[]) {
    std::ifstream file;
    std::istream *stream = get_input_stream(argc, argv, file);
    if (!stream) {
        return 1;
    }
    std::istream &input = *stream;

    auto beg = std::chrono::high_resolution_clock::now();
    test_insert(input);
    auto end = std::chrono::high_resolution_clock::now();
    if (file.is_open()) {
        file.close();
    }

    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - beg);
    std::cerr << " [PERF]: Tempo de processamento: " << duration.count() << " microseconds(s)" << std::endl;

    return 0;
}
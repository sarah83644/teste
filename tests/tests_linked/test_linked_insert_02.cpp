#include "set-linked.hpp"
#include <chrono>
#include <fstream>
#include <iostream>
#include <assert.h>

void test_insert(std::istream &input) {
    int n;
    input >> n;
    set_linked s;
    unsigned int count = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        input >> x;
        if (s.insert(x)) {
            count++;
        }
    }
    assert(s.size() == count and s.size() > 0);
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

    test_insert(input);
    if (file.is_open()) {
        file.close();
    }
    return 0;
}
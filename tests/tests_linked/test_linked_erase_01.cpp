#include "set-linked.hpp"
#include <cassert>
#include <chrono>
#include <fstream>
#include <iostream>

int main() {
    set_linked s;
    unsigned int count = 0;
    for (int i = 0; i < 100; ++i) {
        assert(s.insert(i + 1));
    }
    assert(s.size() == 100);
    assert(s.erase(50));
    assert(s.size() == 99);
    assert(not s.erase(50));
    assert(s.size() == 99);
    assert(not s.erase(200));
    assert(s.size() == 99);
    assert(s.erase(21));
    assert(s.size() == 98);
    assert(s.erase(1));
    assert(s.size() == 97);
    assert(s.erase(89));
    assert(s.size() == 96);
    assert(not s.erase(1));
    assert(s.size() == 96);
    s.clear();
    assert(s.size() == 0);
    assert(s.empty());
    for (int i = 1; i <= 1000; ++i) {
        assert(s.insert(i * 2));
    }
    assert(s.size() == 1000);
    assert(s.capacity() >= 1000);
    assert(s.capacity() < s.size() * 4);
    for (int i = 1; i <= 900; ++i) {
        assert(s.erase(i * 2));
    }
    assert(s.size() == 100);
    assert(s.capacity() >= 100);
    assert(s.capacity() < s.size() * 4 or s.capacity() == 8);
    return 0;
}
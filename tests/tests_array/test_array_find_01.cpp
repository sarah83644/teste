#include "set-array.hpp"
#include <cassert>
#include <chrono>
#include <fstream>
#include <iostream>

int main() {
    set_array s;
    unsigned int count = 0;
    for (int i = 1; i <= 100; ++i) {
        assert(s.insert(i << 1));
    }
    assert(s.size() == 100);
    for (int i = 1; i <= 100; i += 3) {
        assert(s.find(i << 1));
        assert(not s.find((i << 1) - 1));
    }
    assert(s.erase(50));
    assert(s.size() == 99);
    assert(not s.erase(50));
    assert(not s.find(50));
    assert(s.size() == 99);
    assert(s.find(52));
    assert(s.erase(52));
    for (int i = 210; i > 0; --i) {
        if (s.find(i)) {
            assert(s.erase(i));
        } else {
            assert(not s.erase(i));
        }
        assert(not s.find(i));
    }
    assert(s.size() == 0);
    assert(s.empty());
    assert(s.capacity() <= s.size() * 4 or s.capacity() == 8);
    return 0;
}
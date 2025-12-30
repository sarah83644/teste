#include "set-linked.hpp"
#include <chrono>
#include <fstream>
#include <iostream>
#include <assert.h>

int main() {
    set_linked s;
    unsigned int count = 0;
    for (int i = 0; i < 100; ++i) {
        assert (s.insert(i+1));
    }
    assert(s.size() == 100);
    assert(not s.insert(50));
    assert(s.size() == 100);
    assert(s.insert(200));
    assert(s.size() == 101);
    assert(s.insert(300));
    assert(s.size() == 102);
    assert(s.insert(400));
    assert(s.size() == 103);
    assert(not s.insert(200));
    assert(s.size() == 103);
    assert(not s.insert(11));
    assert(not s.insert(52));
    assert(not s.insert(73));
    assert(not s.insert(94));
    assert(not s.insert(5));
    assert(not s.insert(56));
    assert(s.size() == 103);
    return 0;
}
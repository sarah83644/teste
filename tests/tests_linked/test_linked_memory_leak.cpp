#include "set-linked.hpp"
#include <cassert>
#include <iostream>

void memory_tests() {
    set_linked s, *ps;
    ps = new set_linked();
    for (int i = 0; i < 2000; ++i) {
        assert(s.insert(i));
        assert(s.size() == i + 1);
        assert(ps->insert(i));
        assert(ps->size() == i + 1);
    }
    assert(s.size() == ps->size());
    assert(s.capacity() == ps->capacity());
    for (int i = 1999; i >= 0; --i) {
        assert(s.erase(i));
        assert(s.size() == i);
        assert((s.size() * 4) >= s.capacity() or (s.capacity() == 8));
        assert(ps->erase(i));
        assert(ps->size() == i);
        assert((ps->size() * 4) >= ps->capacity() or (ps->capacity() == 8));
    }
    assert(s.size() == 0);
    assert(ps->size() == 0);
    assert(s.empty());
    assert(ps->empty());
    delete ps;
    ps = nullptr;
}

int main() {
    memory_tests();
    return 0;
}
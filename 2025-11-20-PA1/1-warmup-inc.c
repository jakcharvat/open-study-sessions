#include <assert.h>

void inc(int x) {
    x++;
}

int main() {
    int x = 10;
    inc(x);
    assert(x == 11);
}

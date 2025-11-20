// https://pythontutor.com/render.html#code=%23include%20%3Cassert.h%3E%0A%0Avoid%20inc%28int*%20x%29%20%7B%0A%20%20%20%20%28*x%29%2B%2B%3B%0A%7D%0A%0Aint%20main%28%29%20%7B%0A%20%20%20%20int%20x%20%3D%2010%3B%0A%20%20%20%20inc%28%26x%29%3B%0A%20%20%20%20assert%28x%20%3D%3D%2011%29%3B%0A%7D&cumulative=false&curInstr=0&heapPrimitives=nevernest&mode=display&origin=opt-frontend.js&py=c_gcc9.3.0&rawInputLstJSON=%5B%5D&textReferences=false
#include <assert.h>

void inc(int* x) {
    (*x)++;
}

int main() {
    int x = 10;
    inc(&x);
    assert(x == 11);
}

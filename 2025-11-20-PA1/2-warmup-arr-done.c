// https://pythontutor.com/render.html#code=%23include%20%3Cassert.h%3E%0A%0Aint%20sum%28int*%20arr,%20int%20len%29%3B%0A%0Aint%20main%28%29%20%7B%0A%20%20%20%20int%20arr%5B%5D%20%3D%20%7B%201,%202,%203,%204,%205%20%7D%3B%0A%20%20%20%20int%20len%20%3D%20sizeof%28arr%29%20/%20sizeof%28*arr%29%3B%0A%20%20%20%20%0A%20%20%20%20for%20%28int%20i%20%3D%200%3B%20i%20%3C%20len%3B%20i%2B%2B%29%20%7B%0A%20%20%20%20%20%20%20%20assert%28arr%5Bi%5D%20%3D%3D%20i%20%2B%201%29%3B%0A%20%20%20%20%7D%0A%0A%20%20%20%20assert%28sum%28arr,%20len%29%20%3D%3D%2015%29%3B%0A%7D%0A%0A%0Aint%20sum%28int*%20arr,%20int%20len%29%20%7B%0A%20%20%20%20int%20total%20%3D%200%3B%0A%20%20%20%20for%20%28int%20i%20%3D%200%3B%20i%20%3C%20len%3B%20i%2B%2B%29%20%7B%0A%20%20%20%20%20%20%20%20total%20%2B%3D%20arr%5Bi%5D%3B%0A%20%20%20%20%7D%0A%20%20%20%20return%20total%3B%0A%7D&cumulative=false&curInstr=0&heapPrimitives=nevernest&mode=display&origin=opt-frontend.js&py=c_gcc9.3.0&rawInputLstJSON=%5B%5D&textReferences=false

#include <assert.h>

int sum(int* arr, int len);

int main() {
    int arr[] = { 1, 2, 3, 4, 5 };
    int len = sizeof(arr) / sizeof(*arr);

    for (int i = 0; i < len; i++) {
        assert(arr[i] == i + 1);
    }

    assert(sum(arr, len) == 15);
}


int sum(int* arr, int len) {
    int total = 0;
    for (int i = 0; i < len; i++) {
        total += arr[i];
    }
    return total;
}

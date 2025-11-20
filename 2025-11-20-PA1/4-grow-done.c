// https://pythontutor.com/render.html#code=%23include%20%3Cstdio.h%3E%0A%23include%20%3Cstdlib.h%3E%0A%0Aint%20sum%28int*%20arr,%20int%20len%29%3B%0A%0Aint%20main%28%29%20%7B%0A%20%20%20%20//%20uh%20oh,%20no%20info%20about%20length.%20instead,%20we%20need%20to%20read%20until%20EOF.%0A%0A%20%20%20%20int%20len%20%3D%200%3B%0A%20%20%20%20int%20cap%20%3D%200%3B%0A%20%20%20%20int%20*%20arr%20%3D%20NULL%3B%0A%0A%20%20%20%20int%20n%3B%0A%20%20%20%20//%20while%20%28scanf%28%22%25d%22,%20%26n%29%20%3D%3D%201%29%20%7B%0A%20%20%20%20for%20%28int%20i%20%3D%200%3B%20i%20%3C%209%3B%20i%2B%2B%29%20%7B%0A%20%20%20%20%20%20%20%20//%20grow%20the%20array%20by%201%20element%0A%20%20%20%20%20%20%20%20if%20%28len%20%3E%3D%20cap%29%20%7B%0A%20%20%20%20%20%20%20%20%20%20%20%20cap%20%3D%20cap%20*%202%20%2B%202%3B%0A%20%20%20%20%20%20%20%20%20%20%20%20//%20https%3A//cppreference.com/w/c/memory/realloc.html%0A%20%20%20%20%20%20%20%20%20%20%20%20arr%20%3D%20realloc%28arr,%20cap%20*%20sizeof%28*arr%29%29%3B%0A%20%20%20%20%20%20%20%20%7D%0A%0A%20%20%20%20%20%20%20%20arr%5Blen%5D%20%3D%20rand%28%29%20%25%205%20%2B%201%3B%0A%20%20%20%20%20%20%20%20len%20%2B%3D%201%3B%0A%20%20%20%20%7D%0A%0A%20%20%20%20printf%28%22Sum%20of%20%25d%20elements%3A%20%25d%5Cn%22,%20len,%20sum%28arr,%20len%29%29%3B%0A%20%20%20%20printf%28%22Final%20capacity%20of%20array%20was%20%25d,%20len%20was%20%25d%5Cn%22,%20cap,%20len%29%3B%0A%20%20%20%20free%28arr%29%3B%0A%7D%0A%0Aint%20sum%28int*%20arr,%20int%20len%29%20%7B%0A%20%20%20%20int%20total%20%3D%200%3B%0A%20%20%20%20for%20%28int*%20end%20%3D%20arr%20%2B%20len%3B%20arr%20%3C%20end%3B%20%2B%2Barr%29%20%7B%0A%20%20%20%20%20%20%20%20total%20%2B%3D%20*arr%3B%0A%20%20%20%20%7D%0A%20%20%20%20return%20total%3B%0A%7D&cumulative=false&curInstr=0&heapPrimitives=nevernest&mode=display&origin=opt-frontend.js&py=c_gcc9.3.0&rawInputLstJSON=%5B%5D&textReferences=false

#include <stdio.h>
#include <stdlib.h>

int sum(int* arr, int len);

int main() {
    // uh oh, no info about length. instead, we need to read until EOF.

    int len = 0;
    int cap = 0;
    int * arr = NULL;

    int n;
    while (scanf("%d", &n) == 1) {
        // grow the array by 1 element
        if (len >= cap) {
            cap = cap * 2 + 2;
            // https://cppreference.com/w/c/memory/realloc.html
            arr = realloc(arr, cap * sizeof(*arr));
        }

        arr[len] = n;
        len += 1;
    }

    printf("Sum of %d elements: %d\n", len, sum(arr, len));
    printf("Final capacity of array was %d, len was %d\n", cap, len);
    free(arr);
}

int sum(int* arr, int len) {
    int total = 0;
    for (int* end = arr + len; arr < end; ++arr) {
        total += *arr;
    }
    return total;
}

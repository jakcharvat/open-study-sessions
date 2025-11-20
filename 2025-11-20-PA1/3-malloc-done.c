// https://pythontutor.com/render.html#code=%23include%20%3Cstdio.h%3E%0A%23include%20%3Cstdlib.h%3E%0A%0Aint%20sum%28int*%20arr,%20int%20len%29%3B%0A%0Aint%20main%28%29%20%7B%0A%20%20%20%20int%20n%3B%0A%20%20%20%20printf%28%22Number%20of%20elements%3A%20%22%29%3B%0A%20%20%20%20/*%20if%20%28scanf%28%22%25d%22,%20%26n%29%20!%3D%201%29%20%7B%0A%20%20%20%20%20%20%20%20return%201%3B%0A%20%20%20%20%7D%20*/%0A%20%20%20%20n%20%3D%2010%3B%0A%0A%20%20%20%20int*%20nums%20%3D%20malloc%28n%20*%20sizeof%28*nums%29%29%3B%0A%20%20%20%20printf%28%22%25d%20Values%3A%20%22,%20n%29%3B%0A%20%20%20%20for%20%28int%20i%20%3D%200%3B%20i%20%3C%20n%3B%20i%2B%2B%29%20%7B%0A%20%20%20%20%20%20%20%20/*%20if%20%28scanf%28%22%25d%22,%20nums%20%2B%20i%29%20!%3D%201%29%20%7B%0A%20%20%20%20%20%20%20%20%20%20%20%20printf%28%22Cannot%20read%20number!%5Cn%22%29%3B%0A%20%20%20%20%20%20%20%20%20%20%20%20free%28nums%29%3B%0A%20%20%20%20%20%20%20%20%20%20%20%20return%201%3B%0A%20%20%20%20%20%20%20%20%7D%20*/%0A%20%20%20%20%20%20%20%20%0A%20%20%20%20%20%20%20%20nums%5Bi%5D%20%3D%20i%3B%0A%20%20%20%20%7D%0A%0A%20%20%20%20printf%28%22Sum%3A%20%25d%5Cn%22,%20sum%28nums,%20n%29%29%3B%0A%20%20%20%20free%28nums%29%3B%0A%7D%0A%0Aint%20sum%28int*%20arr,%20int%20len%29%20%7B%0A%20%20%20%20int%20total%20%3D%200%3B%0A%20%20%20%20for%20%28int*%20end%20%3D%20arr%20%2B%20len%3B%20arr%20%3C%20end%3B%20%2B%2Barr%29%20%7B%0A%20%20%20%20%20%20%20%20total%20%2B%3D%20*arr%3B%0A%20%20%20%20%7D%0A%20%20%20%20return%20total%3B%0A%7D&cumulative=false&curInstr=0&heapPrimitives=nevernest&mode=display&origin=opt-frontend.js&py=c_gcc9.3.0&rawInputLstJSON=%5B%5D&textReferences=false

#include <stdio.h>
#include <stdlib.h>

int sum(int* arr, int len);

int main() {
    int n;
    printf("Number of elements: ");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // https://cppreference.com/w/c/memory/malloc.html
    int* nums = malloc(n * sizeof(*nums));
    printf("%d Values: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", nums + i) != 1) {
            printf("Cannot read number!\n");
            free(nums);
            return 1;
        }
    }

    printf("Sum: %d\n", sum(nums, n));
    free(nums);
}

int sum(int* arr, int len) {
    int total = 0;
    for (int* end = arr + len; arr < end; ++arr) {
        total += *arr;
    }
    return total;
}

// -ftrivial-auto-var-init=[zero|pattern]

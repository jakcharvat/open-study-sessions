#include <stdio.h>
#include <stdlib.h>

int sum(int* arr, int len);

int main() {
    // uh oh, no info about length. instead, we need to read until EOF.

    int * arr = ???;

    int n;
    while (scanf("%d", &n) == 1) {
        // https://cppreference.com/w/c/memory/realloc.html
        arr[???] = n;
    }

    printf("Sum of %d elements: %d\n", len, sum(arr, len));
}

int sum(int* arr, int len) {
    int total = 0;
    for (int* end = arr + len; arr < end; ++arr) {
        total += *arr;
    }
    return total;
}

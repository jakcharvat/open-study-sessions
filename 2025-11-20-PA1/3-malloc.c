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
    int* nums = malloc(n);
    printf("%d Values: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", nums[i]) != 1) {
            printf("Cannot read number!\n");
            return 1;
        }
    }

    printf("Sum: %d\n", sum(nums, n));
}

int sum(int* arr, int len) {
    int total = 0;
    for (int* end = arr + len; arr < end; ++arr) {
        total += *arr;
    }
    return total;
}

// -ftrivial-auto-var-init=[zero|pattern]

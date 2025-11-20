#include <assert.h>

int sum(int arr[]);

int main() {
    int arr[???] = { 1, 2, 3, 4, 5 };
    for (int i = 0; i < sizeof(arr); i++) {
        assert(arr[i] == i + 1);
    }

    assert(sum(arr) == 15);
}


int sum(int arr[]) {
    int total = 0;
    for (int i = 0; i < sizeof(arr); i++) {
        total += arr[i];
    }
    return total;
}

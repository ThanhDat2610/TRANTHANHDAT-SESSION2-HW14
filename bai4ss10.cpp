#include <stdio.h>

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {5, 10, 15, 20, 25};
    int size = sizeof(a) / sizeof(a[0]);
    printArray(a, size);
    return 0;
}

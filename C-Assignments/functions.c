#include <stdio.h>

int square(int n) {
    return n * n;
}

int cube(int n) {
    return n * n * n;
}

int main() {
    int value = 3;
    printf("Square: %d\n", square(value));
    printf("Cube: %d\n", cube(value));
    return 0;
}
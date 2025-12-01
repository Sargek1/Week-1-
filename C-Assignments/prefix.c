#include <stdio.h>

void showPrefixPostfix(int x) {
    printf("Original x: %d\n", x);

    printf("Postfix x++: %d\n", x++);
    printf("After postfix: %d\n", x);

    printf("Prefix ++x: %d\n", ++x);
    printf("After prefix: %d\n", x);
}

int main() {
    showPrefixPostfix(5);
    return 0;
}
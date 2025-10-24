#include <stdio.h>

void copyArray(int *src, int *dest, int length) {
    for (int i = 0; i < length; i++) {
        *(dest + i) = *(src + i);
    }
}

int main() {
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int source[n], destination[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (source + i));  
    }

    copyArray(source, destination, n);

    printf("Copied array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(destination + i));  
    }
    printf("\n");

    return 0;
}

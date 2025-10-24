#include <stdio.h>

void swapArrays(int *arr1, int *arr2, int length) {
    int temp;
    for (int i = 0; i < length; i++) {
        temp = *(arr1 + i);
        *(arr1 + i) = *(arr2 + i);
        *(arr2 + i) = temp;
    }
}

int main() {
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n], b[n];

    printf("Enter %d elements for the first array:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (a + i));  
    }

    printf("Enter %d elements for the second array:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (b + i));
    }

   
    swapArrays(a, b, n);

    printf("\nAfter swapping:\n");
    printf("First array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }

    printf("\nSecond array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(b + i));
    }

    printf("\n");

    return 0;
}

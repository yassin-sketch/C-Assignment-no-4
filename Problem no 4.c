#include <stdio.h>

int getSmallest(int *arr, int size) {
    int *ptr = arr;        
    int smallest = *ptr;   

    for (int i = 1; i < size; i++) {
        ptr++;             
        if (*ptr < smallest) {
            smallest = *ptr;
        }
    }

    return smallest;
}

int main() {
    int size;

    
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];  

    
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    
    int min = getSmallest(arr, size);
    printf("The smallest element is: %d\n", min);

    return 0;
}

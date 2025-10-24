#include <stdio.h>

int main() {
    int arr[10];
    int *ptr;
    int i;

    ptr = arr;  

    
    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", ptr + i); 
    }

    
    printf("\nNumbers in reverse order:\n");
    for (i = 9; i >= 0; i--) {
        printf("%d ", *(ptr + i));  
    }

    printf("\n");
    return 0;
}

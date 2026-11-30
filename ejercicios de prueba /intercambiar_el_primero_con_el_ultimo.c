#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Intercambiar el primero con el último
    int temp = arr[0];
    arr[0] = arr[size - 1];
    arr[size - 1] = temp;

    // Imprimir el array modificado
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
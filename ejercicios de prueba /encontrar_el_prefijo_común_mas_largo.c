#include <stdio.h>
#include <string.h>

int main() {
    char a[] = "programacion";
    char b[] = "programador";

    int i = 0;

    while (a[i] != '\0' &&
           b[i] != '\0' &&
           a[i] == b[i]) {
        i++;
    }

    printf("Prefijo comun: ");

    for (int j = 0; j < i; j++) {
        printf("%c", a[j]);
    }

    printf("\n");

    return 0;
}
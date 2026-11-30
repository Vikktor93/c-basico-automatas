#include <stdio.h>
#include <string.h>

void rotarIzquierda(char cadena[]) {
    int n = strlen(cadena);

    if (n == 0)
        return;

    char primero = cadena[0];

    for (int i = 0; i < n - 1; i++) {
        cadena[i] = cadena[i + 1];
    }

    cadena[n - 1] = primero;
}

int main() {
    char palabra[] = "ABCDE";

    rotarIzquierda(palabra);

    printf("%s\n", palabra);

    return 0;
}
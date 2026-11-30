#include <stdio.h>
#include <string.h>

void rotarDerecha(char cadena[]) {
    int n = strlen(cadena);

    if (n == 0)
        return;

    char ultimo = cadena[n - 1];

    for (int i = n - 1; i > 0; i--) {
        cadena[i] = cadena[i - 1];
    }

    cadena[0] = ultimo;
}

int main() {
    char palabra[] = "ABCDE";

    rotarDerecha(palabra);

    printf("%s\n", palabra);

    return 0;
}
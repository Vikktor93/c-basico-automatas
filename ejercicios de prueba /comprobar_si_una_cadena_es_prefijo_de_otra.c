#include <stdio.h>
#include <string.h>

int esPrefijo(char palabra[], char prefijo[]) {
    int n = strlen(prefijo);

    if (n > strlen(palabra))
        return 0;

    for (int i = 0; i < n; i++) {
        if (palabra[i] != prefijo[i])
            return 0;
    }

    return 1;
}

int main() {
    char palabra[] = "COMPUTADOR";
    char prefijo[] = "COMP";

    if (esPrefijo(palabra, prefijo))
        printf("Es prefijo\n");
    else
        printf("No es prefijo\n");

    return 0;
}
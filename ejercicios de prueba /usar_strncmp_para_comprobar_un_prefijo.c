#include <stdio.h>
#include <string.h>

int esPrefijo(char palabra[], char prefijo[]) {
    return strncmp(palabra, prefijo, strlen(prefijo)) == 0;
}

int main() {
    char palabra[] = "computador";
    char prefijo[] = "comp";

    if (esPrefijo(palabra, prefijo)) {
        printf("Es prefijo\n");
    } else {
        printf("No es prefijo\n");
    }

    return 0;
}
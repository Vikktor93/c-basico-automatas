#include <stdio.h>
#include <string.h>

int main() {
    char palabra[] = "ABC";
    int n = strlen(palabra);

    printf("Prefijo vacio: epsilon\n");

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            printf("%c", palabra[j]);
        }

        printf("\n");
    }

    return 0;
}
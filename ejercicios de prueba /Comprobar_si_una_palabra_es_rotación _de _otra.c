#include <stdio.h>
#include <string.h>

int esRotacion(char a[], char b[]) {
    int n = strlen(a);

    if (strlen(b) != n)
        return 0;

    char doble[200];

    strcpy(doble, a);
    strcat(doble, a);

    if (strstr(doble, b) != NULL)
        return 1;

    return 0;
}

int main() {
    char a[] = "ABCDE";
    char b[] = "CDEAB";

    if (esRotacion(a, b))
        printf("Son rotaciones\n");
    else
        printf("No son rotaciones\n");

    return 0;
}
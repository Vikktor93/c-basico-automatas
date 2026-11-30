#include <stdio.h>
#include <regex.h>

int main() {
    regex_t regex;

    char texto[] = "Hola";

    regcomp(&regex, "^[a-zA-Z]+$", REG_EXTENDED);

    if (regexec(&regex, texto, 0, NULL, 0) == 0) {
        printf("Solo contiene letras\n");
    } else {
        printf("Contiene caracteres invalidos\n");
    }

    regfree(&regex);

    return 0;
}
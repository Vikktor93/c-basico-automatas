#include <stdio.h>
#include <regex.h>

int main() {
    regex_t regex;

    char texto[] = "123456";

    regcomp(&regex, "^[0-9]+$", REG_EXTENDED);

    if (regexec(&regex, texto, 0, NULL, 0) == 0) {
        printf("Solo contiene numeros\n");
    } else {
        printf("Contiene otros caracteres\n");
    }

    regfree(&regex);

    return 0;
}
#include <stdio.h>
#include <regex.h>

int main() {
    regex_t regex;
    char texto[] = "arbolito";

    regcomp(&regex, "^a.*o$", REG_EXTENDED);

    if (regexec(&regex, texto, 0, NULL, 0) == 0) {
        printf("Cumple el patron\n");
    } else {
        printf("No cumple el patron\n");
    }

    regfree(&regex);

    return 0;
}
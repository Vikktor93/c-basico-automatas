#include <stdio.h>
#include <regex.h>

int main() {
    regex_t regex;
    char texto[] = "programacion";

    regcomp(&regex, "a", REG_EXTENDED);

    if (regexec(&regex, texto, 0, NULL, 0) == 0) {
        printf("La palabra contiene la letra a\n");
    } else {
        printf("No contiene la letra a\n");
    }

    regfree(&regex);

    return 0;
} 
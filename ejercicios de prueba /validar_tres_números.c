#include <stdio.h>
#include <regex.h>

int main() {
    regex_t regex;
    char texto[] = "123";

    regcomp(&regex, "^[0-9]{3}$", REG_EXTENDED);

    if (regexec(&regex, texto, 0, NULL, 0) == 0) {
        printf("Formato correcto\n");
    } else {
        printf("Formato incorrecto\n");
    }

    regfree(&regex);

    return 0;
}
#include <stdio.h>
#include <stdbool.h>

int largo(const char s[]);
int contar(const char s[], char c);
bool en_alfabeto(const char s[], const char sigma[]);

int main(void)
{
    char palabras[][8] = {"", "0110", "1001", "10a1", "111"};
    char sigma[] = "01";

    int n = sizeof(palabras) / ( sizeof(palabras[0]));


    for (int i = 0; i < n; i++) {
        printf("w = %s: largo %d, %d unos, en {0,1}: %s\n",
               palabras[i][0] == '\0' ? "λ" : palabras[i],
               largo(palabras[i]),
               contar(palabras[i], '1'),
               en_alfabeto(palabras[i], sigma) ? "sí" : "no");
    }

    printf("TODO: completar cadenas.c\n");
    return 0;
}

int largo(const char s[])
{ 
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    return len;
}

int contar(const char s[], char c)
{
    int total = 0;
    for (int i = 0; s[i] != '\0'; i++ ) {
        if (s[i] == c) {
             total++;
            }
      }  
    return total;
}

bool en_alfabeto(const char s[], const char sigma[])
{
   for (int i = 0; s[i] != '\0'; i++) {
        if(contar (sigma, s[i]) == 0){
            return false;
        }
    }
    return true;
}

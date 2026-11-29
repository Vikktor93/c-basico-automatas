
#include <stdio.h>

int main(void)
{
    const char *nombre = "Luis Muñoz";
    char inicial = 'L';
    int edad = 19;
    double promedio = 5.0;


    printf("Nombre: %s\n", nombre);
    printf("Inicial: %c\n", inicial);
    printf("Edad: %d\n", edad);
    printf("Promedio: %.1f\n", promedio);

    return 0;
}

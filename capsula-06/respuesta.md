# Cápsula 06 - Pregunta de reflexión

En la cápsula 04, `intercambiar(int x, int y)` no cambiaba `a` ni `b`. En esta cápsula la escribiste como `intercambiar(int *x, int *y)` y la llamaste con `intercambiar(&a, &b)`.

## Preguntas

1. ¿Qué recibe ahora la función: los valores de `a` y `b`, o algo distinto? ¿Qué significa `*x = *y` dentro de ella?
2. ¿Por qué `scanf("%d", &n)` necesita el `&`, y `printf("%d\n", n)` no?

Responde en tres a cinco líneas, con tus palabras.

## Tu respuesta

<!-- Escribe tu respuesta debajo de esta línea. -->
1. Ahora la funcion no recibe los valores de `a` y `b`, sino sus direcciones de memoria (`&a` y `&b`) almacenadas en los punteros `x` e `y`. Dentro de ella, `*x = *y` significa acceder directamente a la variable original apuntada por `x` (`a`) y sobrescribirla con el valor guardado en la direccion a la que apunta `y` (`b`).
2. `scanf` necesita `&n` porque debe modificar `n` guardando en ella el numero ingresado, por lo que requiere su ubicacion exacta en memoria, en cambio, `printf` solo necesita leer el contenido de `n` para imprimirlo, asi que le basta con recibir una copia de su valor.

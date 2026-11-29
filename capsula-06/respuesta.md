# Cápsula 06 - Pregunta de reflexión

En la cápsula 04, `intercambiar(int x, int y)` no cambiaba `a` ni `b`. En esta cápsula la escribiste como `intercambiar(int *x, int *y)` y la llamaste con `intercambiar(&a, &b)`.

## Preguntas

1. ¿Qué recibe ahora la función: los valores de `a` y `b`, o algo distinto? ¿Qué significa `*x = *y` dentro de ella?
2. ¿Por qué `scanf("%d", &n)` necesita el `&`, y `printf("%d\n", n)` no?

Responde en tres a cinco líneas, con tus palabras.

## Tu respuesta

<!-- Escribe tu respuesta debajo de esta línea. -->
Ahora `intercambiar(&a, &b)` recibe las direcciones de memoria de `a` y `b`, no solo sus valores, y `*x = *y` guarda en la dirección de `x` el valor que está en la dirección de `y`. `scanf("%d", &n)` necesita `&` porque debe modificar la variable `n` en su ubicación de memoria con el dato leído. En cambio, `printf("%d\n", n)` solo consulta el valor de `n` para imprimirlo, por lo que no requiere su dirección.

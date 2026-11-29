# Cápsula 06 - Pregunta de reflexión

En la cápsula 04, `intercambiar(int x, int y)` no cambiaba `a` ni `b`. En esta cápsula la escribiste como `intercambiar(int *x, int *y)` y la llamaste con `intercambiar(&a, &b)`.

## Preguntas

1. ¿Qué recibe ahora la función: los valores de `a` y `b`, o algo distinto? ¿Qué significa `*x = *y` dentro de ella?
2. ¿Por qué `scanf("%d", &n)` necesita el `&`, y `printf("%d\n", n)` no?

Responde en tres a cinco líneas, con tus palabras.

## Tu respuesta

<!-- Escribe tu respuesta debajo de esta línea. -->

1. Recibe las direcciones de memoria de las variables en vez de copias de los valores. Ahora se copia la dirección, asi, al desreferenciar con *x y *y la funcion accede y modifica directamente las variables originales de main.

2. Porque necesita escribir el dato leido dentro de la variable original, asi que requiere saber su direccion de memoria. En cambio, printf solo lee el valor para mostrarlo, solo le basta recibir una copia del valor.
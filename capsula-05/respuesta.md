# Cápsula 05 - Pregunta de reflexión

Considera este código, que usa tu función `largo`:

```c
char s[] = "lemas";
char t[5] = "lemas";

printf("%zu %d\n", sizeof s, largo(s));
printf("%d\n", largo(t));
```

La primera línea imprime `6 5`.

## Preguntas

1. ¿Por qué `sizeof s` y `largo(s)` dan resultados distintos?
2. `t` tiene espacio justo para las 5 letras. ¿Qué le falta a `t` y por qué `largo(t)` puede imprimir cualquier número (o hacer que el programa falle)?

Responde en tres a cinco líneas, con tus palabras.

## Tu respuesta

<!-- Escribe tu respuesta debajo de esta línea. -->

1. `sizeof s` da 6 porque mide el total de bytes reservados para el arreglo en memoria, lo que incluye las 5 letras de `"lemas"` más el carácter nulo `'\0'` que C añade automáticamente al final; en cambio, `largo(s)` cuenta solo los símbolos visibles hasta detenerse en ese `'\0'` (5).
2. A `t` le falta 1 byte de espacio para guardar el carácter terminador `'\0'`. Como `largo(t)` avanza leyendo la memoria hasta encontrar un `'\0'`, al no hallarlo dentro de `t` se sale de los límites del arreglo y sigue leyendo memoria vecina con datos basura hasta toparse con un cero por azar o provocar que el programa falle.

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

1. sizeof s devuelve 6 porque cuenta todos los bytes del arreglo, incluido el carácter '\0'. 
En cambio, largo(s) devuelve 5 porque cuenta únicamente las letras de la palabra dada.

2. t tiene espacio para las 5 letras, pero le falta el carácter nulo '\0', que indica dónde termina la cadena. Sin él, largo(t) puede seguir leyendo memoria fuera del arreglo, devolviendo un número incorrecto o provocando un error.

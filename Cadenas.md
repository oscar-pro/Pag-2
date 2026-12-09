# Práctica 1 — Cadenas y conteo de vocales

**Archivo fuente:** `Cadenas.c`

**Objetivo:** leer una línea con `fgets`, eliminar el salto de línea, calcular la longitud y contar las vocales sin escribir fuera del arreglo.

**Requisitos previos:** arreglos de `char`, índices, `strlen`, `strcspn`, `switch`, ciclos, funciones y lectura con `scanf`.

## 1. Qué hace el programa

El programa guarda una línea escrita por el usuario en un arreglo de 100 posiciones:

```c
char Line[100];
```

Después llama a `fgets` para leer desde la entrada estándar. `fgets` permite guardar como máximo 99 bytes útiles antes del carácter nulo `'\0'`, siempre que el usuario no introduzca una línea mayor.

Si la lectura falla, el programa informa el error en `stderr` y termina con el código `1`. Si la lectura tiene éxito, elimina el salto de línea que pueda haber dejado `fgets` y procesa el texto.

## 2. Recorrido y longitud

`Evaluar` reemplaza el primer carácter `'\n'` encontrado por `'\0'` mediante `strcspn`:

```c
Texto[strcspn(Texto, "\n")] = '\0';
```

Luego obtiene el número de bytes anteriores al terminador con `strlen`.

- Si la longitud es cero, informa que la línea está vacía.
- Si la longitud es mayor que cero, muestra el texto, su longitud, el primer carácter y el último carácter.
- Después, llama a la función que cuenta las vocales.

El programa utiliza `%c` para el primer y último carácter. Por eso cuenta posiciones de bytes y no caracteres visibles Unicode compuestos por varios bytes.

## 3. Conteo de vocales

`CalcularVoccales` recorre los caracteres de la línea con un índice desde `0` hasta `n - 1`. Cada vocal se compara dentro de un `switch`:

- Vocales minúsculas: `a`, `e`, `i`, `o`, `u`.
- Vocales mayúsculas: `A`, `E`, `I`, `O`, `U`.
- Los demás caracteres no modifican el contador.

El programa mantiene dos totales:

- La cantidad de vocales mayúsculas.
- La cantidad de vocales minúsculas.

Además muestra un total combinado y permite consultar el detalle mediante un menú.

## 4. Menú de resultados

Después del conteo, el usuario puede elegir una opción:

```text
1  Mostrar todas las vocales mayúsculas encontradas
2  Mostrar todas las vocales minúsculas encontradas
0  Terminar el programa
```

Las opciones muestran:

- El total de vocales mayúsculas o minúsculas.
- La cantidad de cada vocal individual.

Si el usuario introduce un número distinto de `1`, `2` o `0`, el programa muestra un mensaje de error y vuelve a pedir una opción. Si `scanf` no puede leer un entero, también muestra un diagnóstico y termina el menú.

## 5. Ejemplo de uso

Con esta entrada:

```text
Oscar
```

el programa elimina el salto de línea y calcula una longitud de 5 bytes. Después cuenta las vocales sin distinguir las mayúsculas de las minúsculas en el total general. Al elegir `1`, muestra las vocales mayúsculas y el conteo individual; al elegir `2`, muestra las vocales minúsculas.

Para `Oscar`, el desglose será:

- Mayúsculas: `O` aparece 1 vez.
- Minúsculas: `a` aparece 1 vez.
- Total de vocales: 2.

## 6. Líneas vacías y entradas largas

Una línea vacía produce la siguiente comprobación:

```c
if (st == 0)
```

En ese caso se informa que la línea está vacía y no se muestra el primer ni el último carácter.

La línea debe caber dentro de las 100 posiciones del arreglo, incluido el carácter nulo. Si se introducen más de 99 caracteres, `fgets` leerá solamente una parte y dejará los caracteres restantes pendientes en la entrada. El programa no solicita una segunda línea ni elimina esos caracteres restantes antes de continuar con el menú.

También se debe tener en cuenta que `strlen` cuenta bytes. Las vocales con tilde no se reconocen con las comparaciones `a`, `e`, `i`, `o`, `u`, `A`, `E`, `I`, `O` y `U`. Por ejemplo, `á`, `é`, `í`, `ó` y `ú` no se agregan a los contadores.

## 7. Compilar y ejecutar

Ubicación del proyecto:

```text
C:\Users\oscar\Retos de c\proyectos o tareas\03-Datos-y-memoria
```

Desde esa carpeta, puede compilarse el programa con GCC:

```powershell
gcc Cadenas.c -o Cadenas.exe
```

Después se ejecuta:

```powershell
.\Cadenas.exe
```

Al iniciar el programa, escribe una línea y presiona Enter. Luego elige `1`, `2` o `0` para ver los resultados o finalizar.

## 8. Prácticas recomendadas

Prueba los siguientes casos:

- Una línea vacía.
- Texto con solo vocales.
- Texto con solo consonantes.
- Una combinación de mayúsculas y minúsculas.
- Una línea de exactamente 99 caracteres.
- Una línea mayor que 99 caracteres.
- Vocales con tilde.
- Dígitos y signos de puntuación.

Verifica que el programa no lea `Texto[0]` ni `Texto[st - 1]` cuando `st` sea cero y que las opciones inválidas no produzcan resultados incorrectos.

## Comprueba que aprendiste

1. ¿Por qué una línea de `char` debe reservar espacio para `'\0'`?
2. ¿Qué hace `strcspn(Texto, "\n")` antes de reemplazar el salto por `'\0'`?
3. ¿Por qué conviene comprobar el resultado de `fgets` antes de usar `Texto`?
4. ¿Qué diferencia existe entre contar bytes y contar caracteres visibles?
5. ¿Qué vocales reconoce el programa actual y cuáles quedan fuera?
6. ¿Qué ocurre si una entrada ocupa más espacio que el arreglo disponible?

**Terminado cuando:** la línea se lee con límite, el salto se elimina correctamente, la cadena vacía se trata sin acceder al primer o último carácter y el menú permite consultar mayúsculas, minúsculas o salir.
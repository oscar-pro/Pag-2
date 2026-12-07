/*
Lee una línea con `fgets`, elimina el salto con `strcspn` y calcula su longitud con `strlen`. Si la longitud es mayor que cero, muestra el primer byte con `%c` y el último usando el índice `longitud - 1`; si es cero, informa que la línea está vacía. Comprueba el retorno de `fgets` antes de usar la cadena.*/
#include <stdio.h>
#include <string.h>

// Funciones
int Evaluar(char Texto[]);
// Funcion Principal
int main()
{
    // Creamos el rprimer array qeu quepan 20 caracteres
    char Line[20];
    // Le pedimos la usuario que ingrese su nombre
    printf("Please, Write Your Name: ");
    // Validamos con if fgets agregando el array, el tamaño y leemos la entrada en stdin
    if (fgets(Line, sizeof Line, stdin) == NULL)
    {
        // Si no hay dato (NULL) Notificamos al usuario que hay un error
        fprintf(stderr, "Ups! No se pudo leerr la linea correctamente\n");
        return 1;
    }
    else
    {
        // Si no, llamamos  a la funcion que evaluará cuantos caraccteres tiene
        Evaluar(Line);
    }
    return 0;
}

int Evaluar(char Texto[])
{
    // Guardamos la entrada dentro de Texto Elminando por completo el espacio \n para que no cuente
    Texto[strcspn(Texto, "\n")] = '\0';
    // Creamos una variable tipoi entero que almacene la cantidad de caracteres
    int st = strlen(Texto);
    // validamos
    if (st == 0)
    {
        fprintf(stderr, "La Linea Esta Vacia, Por Favor Intentelo de Nuevo\n");
    }
    else
    {
        if (st > 0)
        {
            // /Imrpimmimos en consola
            printf("Contenido de la Texto: %s\nY Contiene %zu Bytes.\n", Texto, strlen(Texto));
            printf("Primer Caracter: %c\tUltimo Caracter: %c\n", Texto[0], Texto[st - 1]);
        }
    }
}
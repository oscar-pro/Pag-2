// Lee cinco enteros en un arreglo `int valores[5]`. Recorre las cinco posiciones con `size_t`, valida cada lectura mediante el retorno de `scanf("%d", &valores[i])` antes de usarla y termina con un diagnóstico en `stderr` si falla. Después, recorre el arreglo para hallar el mayor, el menor y la suma; convierte la suma a `double` antes de dividir por `5.0` para calcular el promedio. Inicializa máximo y mínimo con el primer elemento leído.
#include <stddef.h>                     //Primero Definimos la libreria de stddef.h
#include <stdio.h>                      //Definimos la libreria de stdio.h
int comprobar_entrada(int n);           // definimos una funcion para validar la entrada del usuario
int Run(int inputUser, int outpudUser); // definimos una funcio que nos sirva para mostrar los valores guardados en el array
int ComprobarMayor(int ArrayValue1[], int CantidadArrayCaracteres1);//funcion que valida que valor es mayor dentro del array
int ComprobarMenor(int ArrayValue[], int CantidadArrayCaracteres);//funcion que valida que valor es menor dentro del array
int ParImpar(int valueArray[], int Cantidad);//funcion que valida Cuales son los numeros pares e impares dentro del arrray y cuantos son
int Promedio(int Ar[], int Cant);//Funcion pra calcular el promedio y tambien para ver cuantos valores son mayores que el promedio
int main() // Funcion principal
{
    // Declaramos 3 variables
    int iniciar = -1;        // Variable para  Inicio
    int UserValue, respuser; // Variables para guardar la entrada del usuario
    // Le pedimos a usuario que ingrese los valores para seguir o no con el programa
    printf("Presione 1 para iniciar\nPresione 0 para salir\nValue: ");
    if (scanf("%d", &iniciar) != 1) // validamos que el valor ingresado por el usuario sea un Numero entero
    {
        // Si no es un entero Entonces mostramos un error
        fprintf(stderr, "Solo Se permiten valores Enteros\n");
        return 1;
    }
    else
    {
        // Validamos que solo sea dos valores la cual tomen la desisión de seguir con el programa pasando como parametros la varible inicar para validar si el usuario quiso o no seguir con el programas

        switch (iniciar)
        {
        case 1: // Si el usuario ingresa 1 Mostramos un mensaje
            printf("Iniciando...\n");
            // llamamos  a la funcion run pasando como parametros las dos variables que creamos para validar la entrada del usuario
            Run(UserValue, respuser);
            break;
        case 0: // Si el usuario ingresa 0 simplemente mostramos un mensaje de que el programa a terminado y cerramos todo
            printf("Proceso Terminado\n");
            break;
        default: // En caso de no ser ninguna de las anteriores le recordamos al usuario que ingrese solo valores enteros y retornamos error
            fprintf(stderr, "por favor ingresar solo valores Validos 1 - 0\n");
            return 1;
        }
    }
    // codigo finalizza con exito si todo sale bien
    return 0;
}

int Run(int inputUser, int outpudUser) // estructuramos la funcion Run
{
    // Aqui iniciamos el programa
    int Array[5];                                                            // Creamos un array que almacene 5 valores
    printf("Por favor ingrese 5 numeros\n------------------------------\n"); // le pedimos al usuario ingresar 5 valores
    // con la libreria stddef creamos una variable que guarde el tamaño de nuestro array a partir de la posision cero
    size_t ArrayCant = sizeof Array / sizeof Array[0];
    for (size_t i = 0; i < ArrayCant; i++) // Bucle for
    {
        // Este bucle nos permite pedirle entradas de valor al usuario segun la cantidad de caracterers que podamos guardar en nuestro array
        printf("Value #%d: ", i + 1);              // le pedimos la entrada con el numero de la vuielta del array
        outpudUser = comprobar_entrada(inputUser); // Se la pasamos a la funcion que se encarga de validar si lo qeu recibio fue un entero
        if (outpudUser == 500000)
        {
            return 1;
            break;
        }
        else
        {
            Array[i] = outpudUser; // lo guardamos dentro del array en el indice donde valla el bucle
        }
    }

    for (int a = 0; a < ArrayCant; a++) // for que recorra la cantidad de datos que se ´pueda almacenar en el array
    {
        printf("SE GUARDO CON EXITO EN ARRAY: %d\n", Array[a]); // por cada vuelta muestra el valor guardado en el id de la vuelta
    }
    ComprobarMayor(Array, ArrayCant);
    ComprobarMenor(Array, ArrayCant);

    // comprobar que valor es par e impar y cuantos son
    ParImpar(Array, ArrayCant);

    // Calcular el promedio y validar cuantos valores son mayores que el promedio
    Promedio(Array, ArrayCant);
}

int ComprobarMayor(int ArrayValue1[], int CantidadArrayCaracteres1)
{
    int valorMax = ArrayValue1[0];
    // seguimos con la actividad debemos mostrar cual es el valor maximo y minimo ingresado y la suma la convertimos en valores fraccionario con double y lo dividimos por 5.0 para calcular el promedio
    for (int a = 0; a < CantidadArrayCaracteres1; a++) // bucle for que recorra solo la misma cantidad de caracteres que halla dentro de nuestro array
    {
        if (valorMax <= ArrayValue1[a]) // si es menor que el array en la vuelta correspondiente
        {
            valorMax = ArrayValue1[a]; // toma ese valor
        }
        else
        {
            valorMax = valorMax; // Si no sigue con el mismo valor
        }
    }
    // Luego de hacer todas las comparaciones, imprimimos el vaalor
    printf("---------------------\nValor maximo: %d\n---------------------\n", valorMax);
}
int ComprobarMenor(int ArrayValue1[], int CantidadArrayCaracteres1)
{
    int valorMax = ArrayValue1[0];
    // seguimos con la actividad debemos mostrar cual es el valor maximo y minimo ingresado y la suma la convertimos en valores fraccionario con double y lo dividimos por 5.0 para calcular el promedio
    for (int a = 0; a < CantidadArrayCaracteres1; a++) // bucle for que recorra solo la misma cantidad de caracteres que halla dentro de nuestro array
    {
        if (valorMax >= ArrayValue1[a]) // si es mayor que el array en la vuelta {correspondiente
        {
            valorMax = ArrayValue1[a]; // toma ese valor
        }
        else
        {
            valorMax = valorMax; // Si no sigue con el mismo valor
        }
    }
    // Luego de hacer todas las comparaciones, imprimimos el vaalor
    printf("---------------------\nValor minimo: %d\n---------------------\n", valorMax);
}
// comrpobar entrada
int comprobar_entrada(int n) // Funcion que recibe como parametro el valor ingresado por el usuario
{
    if (scanf("%d", &n) != 1) // comparamos con un if para comprobar que la entrada ingresada por el usuario sea un entero
    {
        // Si no es un entero mostramos error
        fprintf(stderr, "Error!\nSolo Se permiten Valores Enteros\n");
        return 500000;
    }
    else
    {
        return n; // si es un entero devolvemos el mismo valor ingresado por el usuario
    }
}
// Funcion que comprueba que valor es par y que valor es impar
int ParImpar(int valueArray[], int Cantidad)
{
    //Creamos las variables que almacenen la cantidad de valores pares o impares hay dentro del codigo
    int Par = 0;
    int Impar = 0;
    int ValoresEncontrados[Cantidad];//Esta variable es una variable de tipo array que nos permita guardar la misma cantiodad de valores que existan dentro del array, si la cantidad de valores dentro del array cambia, tambien cambia la capacidda de este array

    for (int i = 0; i < Cantidad; i++)//Creamos bucle for  einicializamos en cero, si es menor que la cantidad de valores que almacene nuestro array le  sumamos uno, asi evitamos que sea mayor que nuestro array evitando errores
    {
        //Creamos una condicional que valide el valor del array en cada vuelta del bucle encontrando que valor es par
        if (valueArray[i] % 2 == 0)
        {
            //Si es par sumamos uno a la variable que cuenta los valores que sean pares
            Par++;
            //y la variable tipo array guardamos el valor que nos dio como par 
            ValoresEncontrados[i] = valueArray[i];
            //imprimimos en pantalla ese valor notificando que ese numero es par
            printf("-----------------------\nEL numero %d Es par\n-----------------------\n", ValoresEncontrados[i]);
        }
        else
        {
            //Si no es divisible por dos, significa que no es par, por lo tanto le sumamos uno al valor que hace el conteo de las impares
            Impar++;
            //Y en la variable de la vuelta correspondiente del valor impar lo guardamos dentor de nuestra variable de tipo entero
            ValoresEncontrados[i] = valueArray[i];
            //E imprimimos en pantalla, notificando que ese valor es impar
            printf("-----------------------\nEL numero %d Es impar\n-----------------------\n", ValoresEncontrados[i]);
        }
    }
    //Luego de completar todas las vueltas, Salimos del bucle e imprimimos cuantos valores páres e impáres encontramos dentro de nuestro array
    printf("Total Pares: %d\n", Par);
    printf("Total Impares: %d\n", Impar);
}

// funcion para calcular el promedio y validar cuantos valores son mayores que el promedio
int Promedio(int Ar[], int Cant)
{
    //Creamos dos variables de tipo entero y las inicializamos en cero
    int PromedioEntero = 0;
    int MayorPromedio = 0;
    //Creamos una variable de tipo Double que nos arroje valorres decimales para guardar el promedio
    double ResultadoPromedio;
    for (int i = 0; i < Cant; i++)//Creamos bucle for que recorra nuestro array
    {
        //Sumamos todos los valores de nuetro array en la vuelta correspondiente
        PromedioEntero += Ar[i];
        //A la variable resultado se le da de valor la division del promedio entre la cantidad de elementos que tenga nuestro array no sin antes convertirlo a double
        ResultadoPromedio = (double)PromedioEntero / Cant;
        if (Ar[i] > ResultadoPromedio)//Añadimos un if para comparar cada valalor del array si es mayor al promedio
        {
            //Si se cummple la condicion le sumamos uno a la variable que cuenta cuantos numeros hay dentro del array mayores que el promedii
            MayorPromedio++;
        }
    }
    //Salimos del bucle e imprimimos
    printf("-------------------------\nEl Promedio es\t%.1f\n-------------------------\n", ResultadoPromedio);
    printf("%d Numeros Mayores que el Promedio", MayorPromedio);
}
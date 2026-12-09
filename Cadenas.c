/*
Lee una línea con `fgets`, elimina el salto con `strcspn` y calcula su longitud con `strlen`. Si la longitud es mayor que cero, muestra el primer byte con `%c` y el último usando el índice `longitud - 1`; si es cero, informa que la línea está vacía. Comprueba el retorno de `fgets` antes de usar la cadena.*/
#include <stdio.h>
#include <string.h>

// Funciones
int Evaluar(char Texto[]);
int CalcularVoccales(char Inputext[], int n);
void MostrarUser(int User, int);
void Inicializar(int a, int e, int i, int o, int u, int A, int E, int I, int O, int U, int Conteo_mayusculas, int Conteo_minusculas);
// Funcion Principal
int main()
{
    // Creamos el rprimer array qeu quepan 20 caracteres
    char Line[100];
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
//FUncion para evaluar el contenido escrito por el usuario
int Evaluar(char Texto[])
{
    // Guardamos la entrada dentro de Texto Elminando por completo el espacio \n para que no cuente
    Texto[strcspn(Texto, "\n")] = '\0';
    // Creamos una variable tipoi entero que almacene la cantidad de caracteres
    int st = strlen(Texto);
    // validamos
    if (st == 0)
    {
        //si la cantidad e caracteres guardadas en st es 0 significa que no hay escrito nada, asi que mostramos que la linea está vacia
        fprintf(stderr, "La Linea Esta Vacia, Por Favor Intentelo de Nuevo\n");
    }
    else
    {
        if (st > 0)//Si es mayor qeu cero, si tiene valores
        {
            // /Imrpimmimos en consola
            printf("Contenido de la Texto: %s\nY Contiene %zu Bytes.\n", Texto, strlen(Texto));
            printf("Primer Caracter: %c\tUltimo Caracter: %c\n------------------------------------------------------\n", Texto[0], Texto[st - 1]);
            CalcularVoccales(Texto, st);
        }
    }
}
//Funcion para calcular la cantidad de vocales escritas por el usuario
int CalcularVoccales(char Inputext[], int n)
{
    //Creamos variables de las vocales mayusculas y minusculas y las inicializamos en cero
    int a = 0, e = 0, i = 0, o = 0, u = 0, A = 0, E = 0, I = 0, O = 0, U = 0;
    //Creamos dos variables que guarden el conteo de las mayusculas y las minusculas
    int ConteoMinusculas = 0, ConteoMayusculas = 0;
    int Conteo_mayusculas = 0, Conteo_minusculas = 0;
    // Creamos un bucle for para recorrer el valor del array que ingresó el usuario
    for (int j = 0; j <= n; j++)
    {
        // Creamos la condicional switch-case para validar solo las vocales especificas donde si las encuentra se le suma 1 al valor de la variable correspondiente 
        switch (Inputext[j])
        {
        case 'a':
            ConteoMinusculas++;
            a++;
            break;
        case 'e':
            ConteoMinusculas++;
            e++;
            break;
        case 'i':
            ConteoMinusculas++;
            i++;
            break;
        case 'o':
            ConteoMinusculas++;
            o++;
            break;
        case 'u':
            ConteoMinusculas++;
            u++;
            break;
        case 'A':
            ConteoMayusculas++;
            A++;
            break;
        case 'E':
            ConteoMayusculas++;
            E++;
            break;
        case 'I':
            ConteoMayusculas++;
            I++;
            break;
        case 'O':
            ConteoMayusculas++;
            O++;
            break;
        case 'U':
            ConteoMayusculas++;
            U++;
            break;
            // Si no la halla simplememente salimos del bucle
        default:
            break;
        }
    }
    // Sumamos el valor de las variables a una varaible que identifique que tipo de vocal es si es mayusculas o minusculas
    Conteo_mayusculas = A + E + I + O + U;
    Conteo_minusculas = a + e + i + o + u;
    // Creamos una variable que sume los valores totales de las vocales mayusculas y minusculas
    int Conteo_total_mayusculas_y_minusculas = ConteoMinusculas + ConteoMayusculas; 
    //Imprimimos el total 
    printf("------------------------------------------------------\nAparecen %d Vocales en total\n------------------------------------------------------\n", Conteo_total_mayusculas_y_minusculas);
    //Llamamos a una función que le permita al usuario escojer que resultado desea ver
    Inicializar(a, e, i, o, u, A, E, I, O, U, Conteo_mayusculas, Conteo_minusculas);
}
//Creamos una funcion que no retorne
void Inicializar(int a, int e, int i, int o, int u, int A, int E, int I, int O, int U, int Conteo_mayusculas, int Conteo_minusculas)
{
    //Creamos una variable de opción y la inicalizamos en uno
    int valun = -1;
    //Bucle while para que el programa se siga ejecutando mientras el usuario no escoja salir(0)
    while (valun != 0)
    {
        //Mientras sea falsa imrpimimos al usaurio que ingrese datos segun lo que desee ver
        printf("Escoja que resultado desea ver:\n------------------------------------------------------\nPresion 1 para:\n Ver Cantidad de vocales mayusculas encontradas\nPresione 2 Para:\n Ver Cantidad de vocales minusculas encontrada\nPresione 0 Para:\ncancelar y salir\n------------------------------------------------------\ndt: ");
        //evaluamos con un if el valor que ingresó el usaurio y lo guardamos dentro de la variable
        if (scanf("%d", &valun) != 1)
        {
            //Si es una letra mostramos error 
            fprintf(stderr, "------------------------------------------------------\nPor Favor Solo selecciona Valores Validos 1 - 2 - 0\n------------------------------------------------------\n");
            //Y cerramos bucle
            break;
        }
        else
        {
            //Si no evaluamos que valor ingresó el usuario y mostramos lo que deseó ver
            switch (valun)
            {
            case 1:
                printf("------------------------------------------------------\nAparecen %d vocales Mayusculas en\n------------------------------------------------------\nA: %d\nE: %d\nI: %d\nO: %d\nU: %d\n------------------------------------------------------\n", Conteo_mayusculas, A, E, I, O, U);
                break;
            case 2:
                printf("------------------------------------------------------\nAparecen %d vocales Minusculas en \na: %d\ne: %d\ni: %d\no: %d\nu: %d\n------------------------------------------------------\n", Conteo_minusculas, a, e, i, o, u);
                break;
            case 0:
                printf("------------------------------------------------------\nProceso Terminado, Gracias por tu cooperacion.\n------------------------------------------------------\n");
                break;
            default:
                fprintf(stderr, "------------------------------------------------------\nPor Favor Ingresar solo valores validos entre 1 - 2 - 0.\n------------------------------------------------------\n");
                break;
            }   
        }
    }
}
#include <stdio.h>
#include <string.h>
#include "funciones.h"

int menu(){
    printf("Seleccione una opcion:\n");
    printf("1. Registrar libro\n");
    printf("2. Mostrar la lista completa de libros\n");
    printf("3. Actualizar el estado de un libro\n");
    printf("4. Eliminar libro\n");
    printf("5. Salir\n");
    printf(">> ");
    int opc = ValidarEnteroConRango(1, 5);
    return opc;
}

void RegistrarLibro(Libro *libros, int *n){
    if (*n >= MAX_LIBROS)
    {
        printf("Error. La biblioteca está llena\n");
        return;
    }
    printf("Ingrese el ID del libro %d: ", (*n) + 1);
    libros[*n].id = ValidarEnteroConRango(1, 999999);
    printf("Ingrese el título del libro %d: ", (*n) + 1);
    leerCadena(libros[*n].titulo, 100);
    printf("Ingrese el nombre del autor del libro %d: ", (*n) + 1);
    leerCadena(libros[*n].autor, 50);
    printf("Ingrese el año de publicación del libro %d: ", (*n) + 1);
    libros[*n].anioPublicacion = ValidarEnteroConRango(1800, 2026);
    strcpy(libros[*n].estado, "Disponible");
    libros[*n].estado1 = 1;
    printf("Libro Registrado!\n");
    (*n)++;
}

void MostrarLibros(Libro *libros, int n){
    printf("#\t\tID\t\tTítulo\t\tAutor\t\tAño\t\tDisponibilidad\n");
    for (int i = 0; i < n; i++)
    {
        if (libros[i].estado != 0)
        {
            printf("%d\t\t%d\t\t%s\t\t%s\t\t%d\t\t%s\n", i+1,
                                                    libros[i].id,
                                                    libros[i].titulo,
                                                    libros[i].autor,
                                                    libros[i].anioPublicacion,
                                                    libros[i].estado);
        }
        
    }
    
}

void EstadoLibro(Libro *libros, int n){
    int IDbuscar;
    int encontrado = 0;
    printf("Ingrese el ID del libro: \n");
    IDbuscar = ValidarEnteroConRango(1, 999999);
    for (int i = 0; i < n; i++)
    {
        if (libros[i].id == IDbuscar)
        {
            encontrado = 1;
            printf("Libro encontrado\n");
            printf("Estado actual: %s\n", libros[i].estado);
            if (strcmp(libros[i].estado, "Disponible") == 0)
            {
                strcpy(libros[i].estado, "Prestado");
                printf("El estado del libro a cambiado a: Prestado○\n");
            }else{
                strcpy(libros[i].estado, "Disponible");
                printf("El estado ha sido cambiado a: Disponible\n");
            }
            break;
        }
        
    }
    if (!encontrado)
    {
        printf("Error. No se encontró ningún libro con el ID %d \n", IDbuscar);
    }
    
}

void EliminarLibro (Libro *libros, int n){
    int IDbuscar;
    int encontrado = 0;
    MostrarLibros(libros, n);
    printf("Seleccione el libro que desea eliminar: ");
    IDbuscar = ValidarEnteroConRango(0, 10);
    for (int i = 0; i < n; i++)
    {
        if (libros[i].estado1 == IDbuscar && libros[i].estado1 == 1)
        {
            encontrado = 1;
            printf("Libro encontrado!\n");
            printf("Para eliminar ingrese 1 para no eliminarlo ingrese 2: ");
            int confirmar = ValidarEnteroConRango(1, 2);
            if (confirmar == 1)
            {
                libros[i].estado1 = 0;
                printf("Libro eliminado\n");
            }else{
                printf("Operación cancelada\n");
            }
            break;
        }
        
    }
    if (!encontrado)
    {
        printf("Error. No se encontró ningún libro con el ID %d \n", IDbuscar);
    }
}

int ValidarEnteroConRango(int a, int b){
    int n;
    int aux;
    do
    {
        aux = scanf("%d", &n);
        while((getchar())!='\n');
        if (aux != 1 || n < a || n > b)
        {
            printf("Error: El valor ingresado es incorrecto\n");
            printf("Vuelva a ingresarlo: ");
        }
        
    } while (aux != 1 || n < a || n > b);
    return n;
}

void leerCadena(char *cadena, int n){
    int len;
    fgets(cadena, n, stdin);
    len = strlen(cadena) - 1;
    cadena[len] = '\0';
}

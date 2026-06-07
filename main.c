#include <stdio.h>
#include <string.h>
#include "funciones.h"
#define MAX_LIBROS 10

int main (int argc, char *argv[]) {
    
    Libro libros[MAX_LIBROS];
    int cont = 0, opc = 0;
    do
    {
        opc = menu();
        switch (opc)
        {
        case 1:
            RegistrarLibro(libros, &cont);
            break;
        case 2: 
            MostrarLibros(libros, cont);
            break;
        case 3:
            EstadoLibro(libros, cont);
            break;
        case 4: 
           EliminarLibro(libros, cont); 
           break;
        case 5: 
            printf("Saliendo....\n");
            break;
        
        default:
            break;
        }
    } while (opc != 5);
    
    
    return 0;
}
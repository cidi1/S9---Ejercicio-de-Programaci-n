#define MAX_LIBROS 10
typedef struct 
{
    int id;
    char titulo[100];
    char autor [50];
    int anioPublicacion;
    char estado[15];
    int estado1;
} Libro;

int menu();
void RegistrarLibro(Libro *libros, int *n);
void MostrarLibros(Libro *libros, int n);
void EstadoLibro(Libro *libros, int n);
void EliminarLibro (Libro *libros, int n);
int ValidarEnteroConRango(int a, int b);
void leerCadena(char *cadena, int n);

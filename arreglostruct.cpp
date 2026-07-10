#include <iostream>
#include <cstring> // obligatrio para usar strcmp y ordenar las letras

using namespace std;

// el monbre de la struct de tu cuaderno
struct Persona {
    char nombre[50]; // aqui va el nonbre del compa
    int edad;
};

// esta es la unica funcion q pide el inge para ordenar todo
void ordenarNombres(Persona lista[], int tam) {
    Persona temp; // una variable temporal para el canbio de cajas
    
    // el metodo de la burbuja de toda la vida
    for(int i = 0; i < tam - 1; i++) {
        for(int j = 0; j < tam - 1 - i; j++) {
            
            // strcmp devuelve > 0 si el primer nonbre va despues en el abecedario
            if(strcmp(lista[j].nombre, lista[j+1].nombre) > 0) {
                // canbiamos de posicion toda la estructura completa
                temp = lista[j];
                lista[j] = lista[j+1];
                lista[j+1] = temp;
            }
        }
    }
}

int main() {
    // creamos el arreglo de tamaño 4 como el dibujo de tu kuaderno (posiciones 0, 1, 2, 3)
    Persona grupo[4]; 
    
    // llenamos los datos rapido para probar
    for(int i = 0; i < 4; i++) {
        printf("ingrese el nonbre de la pesona %d:\n", i + 1);
        cin >> grupo[i].nombre;
        printf("ingrese la edad de esa pesona:\n");
        cin >> grupo[i].edad;
        printf("\n");
    }

    // llamamos a la unica fucion para que ordene
    ordenarNombres(grupo, 4);

    printf("--- LISTA YA ORDENADA POR NONBRE DE LA A-Z ---\n");
    for(int i = 0; i < 4; i++) {
        printf("Posision %d -> Nonbre: %s, Edad: %d\n", i, grupo[i].nombre, grupo[i].edad);
    }

    return 0;
}

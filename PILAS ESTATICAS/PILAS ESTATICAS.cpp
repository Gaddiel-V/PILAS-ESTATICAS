#include <iostream>      // Incluye la librería estándar para entrada y salida (cout, cin)
using namespace std;     // Permite usar cout y cin sin escribir std a cada rato

// Clase que representa una pila estática
class PilaEstatica {
private:
    static const int MAX = 10; // Tamaño máximo de la pila (10 elementos)
    int arr[MAX];              // Arreglo donde se guardan los elementos de la pila
    int top;                   // Índice del último elemento insertado (cima de la pila)

public:
    PilaEstatica() : top(-1) {} // Constructor: inicializa la pila vacía (top = -1)

    // Inserta un elemento en la pila
    bool push(int valor) {
        if (top >= MAX - 1) {                  // Si top ya está en el último índice
            cout << "Pila esta llena (overflow)." << endl; // Mensaje de error
            return false;                      // No se pudo insertar
        }
        arr[++top] = valor;  // Incrementa top y guarda el valor en esa posición
        return true;         // Inserción exitosa
    }

    // Elimina y devuelve el elemento en la cima
    int pop() {
        if (top < 0) {                         // Si top está en -1, la pila está vacía
            cout << "Pila esta vacia (underflow)." << endl; // Mensaje de error
            return -1;                         // Valor de error
        }
        return arr[top--]; // Devuelve el elemento y decrementa top
    }

    // Devuelve el elemento en la cima sin eliminarlo
    int peek() const {
        if (top < 0) {                         // Si la pila está vacía
            cout << "Pila vacia." << endl;     // Mensaje de error
            return -1;                         // Valor de error
        }
        return arr[top]; // Devuelve el elemento en la cima
    }
};

int main() {
    PilaEstatica pila;               // Creamos una pila estática
    pila.push(10);                   // Insertamos el número 10
    pila.push(20);                   // Insertamos el número 20
    pila.push(30);                   // Insertamos el número 30

    cout << "Elemento en la cima: " << pila.peek() << endl; // Muestra el último insertado (30)
    cout << "Elemento eliminado: " << pila.pop() << endl;   // Elimina y muestra 30
    cout << "Elemento eliminado: " << pila.pop() << endl;   // Elimina y muestra 20

    return 0; // Fin del programa
}

#include <iostream> // Biblioteca que permite mostrar y leer información
using namespace std; // Evita escribir std:: antes de cout y cin

// Definición de la clase PilaEstatica
class PilaEstatica {

private: // Sección accesible solo dentro de la clase

	static const int MAX = 10; // Número máximo de posiciones de la pila

	int arr[MAX]; // Estructura donde se almacenan los elementos

	int top; // Indica la posición del elemento superior

public: // Sección accesible desde fuera de la clase

	// Constructor encargado de iniciar la pila vacía
	PilaEstatica() : top(-1) {}

	// Método que agrega un valor a la pila
	bool push(int valor) {

		// Comprueba si ya no hay espacio disponible
		if (top >= MAX - 1) {

			// Mensaje que informa que la pila está llena
			cout << "pila esta llena (overflow)." << endl;

			// Devuelve falso porque no se pudo guardar el dato
			return false;
		}

		// Aumenta la posición y guarda el nuevo elemento
		arr[++top] = valor;

		// Retorna verdadero indicando operación exitosa
		return true;
	}

	// Método que elimina el elemento ubicado en la cima
	int pop() {

		// Revisa si la pila no contiene elementos
		if (top < 0) {

			// Mensaje indicando que no hay datos para eliminar
			cout << "pila esta vacia (underflow)." << endl;

			// Devuelve -1 como indicador de error
			return -1;
		}

		// Entrega el elemento superior y reduce la posición
		return arr[top--];
	}

	// Método que consulta el valor de la cima
	int peek() const {

		// Comprueba si la pila está vacía
		if (top < 0) {

			// Mensaje de advertencia
			cout << "pila vacia." << endl;
		}

		// Retorna el elemento que se encuentra arriba
		return arr[top];
	}
};

// Punto de inicio del programa
int main() {

	// Creación de una pila llamada pila
	PilaEstatica pila;

	// Inserción del valor 10
	pila.push(10);

	// Inserción del valor 20
	pila.push(20);

	// Inserción del valor 30
	pila.push(30);

	// Muestra el elemento que está en la cima de la pila
	cout << "elemento en la cima: " << pila.peek() << endl;
	// Debe aparecer el número 30

	// Elimina el elemento superior y lo muestra
	cout << "elemento eliminado: " << pila.pop() << endl;
	// Debe mostrar el valor 30

	// Elimina el siguiente elemento y lo imprime
	cout << "elemento eliminado: " << pila.pop() << endl;
	// Debe mostrar el valor 20

	// Finaliza la ejecución del programa
	return 0;
}
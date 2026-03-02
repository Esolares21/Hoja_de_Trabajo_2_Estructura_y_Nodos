#include <iostream>
using namespace std;

struct producto {
    int codigo;
    string nombre;
    double precio;
};

struct Nodo {
    producto data;
    Nodo* sigueinte;
};

int main() {
    Nodo* primero = new Nodo;

    primero->data.codigo = 101;
    primero->data.nombre = "Laptop";
    primero->data.precio = 5500.50;

    primero->sigueinte = nullptr;

    Nodo* segundo = new Nodo;

    segundo->data.codigo = 102;
    segundo->data.nombre = "Mouse";
    segundo->data.precio = 150.75;

    segundo->sigueinte = nullptr;

    primero->sigueinte = segundo;

    Nodo* tercero = new Nodo;

    tercero->data.codigo = 103;
    tercero->data.nombre = "Teclado";
    tercero->data.precio = 300.00;

    tercero->sigueinte = nullptr;

    segundo->sigueinte = tercero;

    Nodo* actual = primero;

    while (actual != nullptr) {
        cout << "Codigo: " << actual->data.codigo << endl;
        cout << "Nombre: " << actual->data.nombre << endl;
        cout << "Precio: Q"<< actual->data.precio << endl;
        cout << "-------------------------" << endl;

        actual = actual->sigueinte;
    }

    actual = primero;

    while (actual != nullptr) {
        Nodo* temp = actual;
        actual = actual->sigueinte;
        delete temp;
    }

    primero = nullptr;
}
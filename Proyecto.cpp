#include "Proyecto.h"
#include <iostream>

using namespace std;

Proyecto::Proyecto() {
    cant = 0;
}

Proyecto::Proyecto(string p_codigo, string p_nombre) {
    codigo = p_codigo;
    nombre = p_nombre;
    cant = 0;
}

string Proyecto::getCodigo() { return codigo; }
string Proyecto::getNombre() { return nombre; }

bool Proyecto::setCodigo(string p_codigo) {
    codigo = p_codigo;
    return true;
}

bool Proyecto::setNombre(string p_nombre) {
    nombre = p_nombre;
    return true;
}

bool Proyecto::tieneEmpleado(string id) {
    for (int i = 0; i < cant; i++)
        if (empleados[i]->getId() == id)
            return true;
    return false;
}

bool Proyecto::agregarEmpleado(Empleado* e) {
    if (cant >= MAX) return false;

    if (tieneEmpleado(e->getId())) {
        cout << "Empleado ya asignado\n";
        return false;
    }

    empleados[cant++] = e;
    return true;
}

void Proyecto::mostrar() {
    cout << "\n--- PROYECTO ---\n";
    cout << "Codigo: " << codigo << endl;
    cout << "Nombre: " << nombre << endl;

    cout << "Empleados:\n";
    for (int i = 0; i < cant; i++)
        cout << "- " << empleados[i]->getNombre() << endl;
}

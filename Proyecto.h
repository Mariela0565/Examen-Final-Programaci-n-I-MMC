#ifndef PROYECTO_H
#define PROYECTO_H

#include <string>
#include "Empleado.h"

using namespace std;

class Proyecto {
private:
    string codigo;
    string nombre;

    static const int MAX = 10;
    Empleado* empleados[MAX];
    int cant;

public:
    Proyecto();
    Proyecto(string p_codigo, string p_nombre);

    string getCodigo();
    string getNombre();

    bool setCodigo(string p_codigo);
    bool setNombre(string p_nombre);

    bool agregarEmpleado(Empleado* e);
    bool tieneEmpleado(string id);

    void mostrar();
};

#endif

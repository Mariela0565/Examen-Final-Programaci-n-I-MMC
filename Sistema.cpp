#include "Sistema.h"
#include <iostream>

using namespace std;

Sistema::Sistema() {
    cantEmp = 0;
    cantProy = 0;
}

Empleado* Sistema::buscarEmp(string id) {
    for (int i = 0; i < cantEmp; i++)
        if (empleados[i].getId() == id)
            return &empleados[i];
    return NULL;
}

Proyecto* Sistema::buscarProy(string cod) {
    for (int i = 0; i < cantProy; i++)
        if (proyectos[i].getCodigo() == cod)
            return &proyectos[i];
    return NULL;
}

// ?? NUEVO: evitar duplicados
bool existeEmpleado(string id, Empleado empleados[], int cant) {
    for (int i = 0; i < cant; i++)
        if (empleados[i].getId() == id)
            return true;
    return false;
}

// ?? NUEVO: eliminar empleado
bool Sistema::eliminarEmpleado(string id) {
    for (int i = 0; i < cantEmp; i++) {
        if (empleados[i].getId() == id) {

            for (int j = i; j < cantEmp - 1; j++) {
                empleados[j] = empleados[j + 1];
            }

            cantEmp--;
            return true;
        }
    }
    return false;
}

void Sistema::listarProyectosEmpleado(string id) {
    cout << "\n--- PROYECTOS DEL EMPLEADO ---\n";

    for (int i = 0; i < cantProy; i++)
        if (proyectos[i].tieneEmpleado(id))
            cout << proyectos[i].getNombre() << endl;
}

void Sistema::menu() {
    int op;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1 Crear empleado\n";
        cout << "2 Crear proyecto\n";
        cout << "3 Asignar\n";
        cout << "4 Proyectos empleado\n";
        cout << "5 Ver proyectos\n";
        cout << "6 Modificar empleado\n";
        cout << "7 Ver empleados\n";
        cout << "8 Buscar empleado\n";
        cout << "9 Eliminar empleado\n";
        cout << "0 Salir\n";

        cin >> op;
        cin.ignore();

        // ? CREAR EMPLEADO (SIN IDs DUPLICADOS)
        if (op == 1) {
            string id, nombre, cat, correo;
            int anio, mes, dia;
            double sal;

            cout << "ID: ";
            getline(cin, id);

            if (existeEmpleado(id, empleados, cantEmp)) {
                cout << "ERROR: ID ya existe\n";
                continue;
            }

            cout << "Nombre: ";
            getline(cin, nombre);

            cout << "Año: ";
            cin >> anio;

            cout << "Mes: ";
            cin >> mes;

            cout << "Dia: ";
            cin >> dia;

            cin.ignore();

            cout << "Categoria: ";
            getline(cin, cat);

            cout << "Salario: ";
            cin >> sal;

            cin.ignore();

            cout << "Correo: ";
            getline(cin, correo);

            empleados[cantEmp++] =
                Empleado(id, nombre, anio, mes, dia, cat, sal, correo);
        }

        // CREAR PROYECTO
        if (op == 2) {
            string c, n;

            cout << "Codigo: ";
            getline(cin, c);

            cout << "Nombre: ";
            getline(cin, n);

            proyectos[cantProy++] = Proyecto(c, n);
        }

        // ASIGNAR
        if (op == 3) {
            string id, cod;

            cout << "ID: ";
            getline(cin, id);

            cout << "Proyecto: ";
            getline(cin, cod);

            Empleado* e = buscarEmp(id);
            Proyecto* p = buscarProy(cod);

            if (e && p) p->agregarEmpleado(e);
        }

        // PROYECTOS POR EMPLEADO
        if (op == 4) {
            string id;

            cout << "ID: ";
            getline(cin, id);

            listarProyectosEmpleado(id);
        }

        // VER PROYECTOS
        if (op == 5) {
            for (int i = 0; i < cantProy; i++)
                proyectos[i].mostrar();
        }

        // MODIFICAR EMPLEADO
        if (op == 6) {
            string id, nombre;

            cout << "ID empleado: ";
            getline(cin, id);

            Empleado* e = buscarEmp(id);

            if (e) {
                cout << "Nuevo nombre: ";
                getline(cin, nombre);
                e->setNombre(nombre);
            }
        }

        // ?? VER TODOS LOS EMPLEADOS
        if (op == 7) {
            cout << "\n--- EMPLEADOS ---\n";

            if (cantEmp == 0) {
                cout << "No hay empleados\n";
            } else {
                for (int i = 0; i < cantEmp; i++)
                    empleados[i].mostrar();
            }
        }

        // ?? BUSCAR EMPLEADO POR ID
        if (op == 8) {
            string id;

            cout << "ID: ";
            getline(cin, id);

            Empleado* e = buscarEmp(id);

            if (e)
                e->mostrar();
            else
                cout << "Empleado no encontrado\n";
        }

        // ? ELIMINAR EMPLEADO
        if (op == 9) {
            string id;

            cout << "ID a eliminar: ";
            getline(cin, id);

            if (eliminarEmpleado(id))
                cout << "Empleado eliminado\n";
            else
                cout << "No existe ese empleado\n";
        }

    } while (op != 0);
}

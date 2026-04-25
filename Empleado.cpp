#include "Empleado.h"
#include <iostream>

using namespace std;

set<string> Empleado::correos;

Empleado::Empleado() {}

Empleado::Empleado(string p_id, string p_nombre, int p_anio, int p_mes, int p_dia,
                   string p_categoria, double p_salario, string p_correo) {

    id = p_id;
    nombre = p_nombre;

    if (fechaValida(p_anio, p_mes, p_dia)) {
        anio = p_anio;
        mes = p_mes;
        dia = p_dia;
    }

    if (categoriaValida(p_categoria))
        categoria = p_categoria;

    if (p_salario >= 250000 && p_salario <= 500000)
        salario = p_salario;
    else
        salario = 250000;

    if (!correos.count(p_correo)) {
        correo = p_correo;
        correos.insert(p_correo);
    }
}

bool Empleado::categoriaValida(string c) {
    return c == "administrador" || c == "operario" || c == "peon";
}

bool Empleado::fechaValida(int a, int m, int d) {
    if (m < 1 || m > 12 || d < 1 || d > 31) return false;
    return true;
}

// Edad REAL (simple pero correcta)
int Empleado::calcularEdad() {
    int anioActual = 2026;
    return anioActual - anio;
}

// GETTERS
string Empleado::getId() { return id; }
string Empleado::getNombre() { return nombre; }
string Empleado::getCategoria() { return categoria; }
double Empleado::getSalario() { return salario; }
string Empleado::getCorreo() { return correo; }

// SETTERS
bool Empleado::setNombre(string p_nombre) {
    nombre = p_nombre;
    return true;
}

bool Empleado::setCategoria(string p_categoria) {
    if (!categoriaValida(p_categoria)) return false;
    categoria = p_categoria;
    return true;
}

bool Empleado::setSalario(double p_salario) {
    if (p_salario < 250000 || p_salario > 500000) return false;
    salario = p_salario;
    return true;
}

bool Empleado::setCorreo(string p_correo) {
    if (correos.count(p_correo)) return false;

    correos.erase(correo);
    correo = p_correo;
    correos.insert(p_correo);

    return true;
}

void Empleado::mostrar() {
    cout << "\n--- EMPLEADO ---\n";
    cout << "ID: " << id << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Categoria: " << categoria << endl;
    cout << "Salario: " << salario << endl;
    cout << "Correo: " << correo << endl;
    cout << "Edad: " << calcularEdad() << endl;
}

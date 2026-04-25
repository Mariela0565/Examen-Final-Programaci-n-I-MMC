#ifndef EMPLEADO_H
#define EMPLEADO_H

#include <string>
#include <set>

using namespace std;

class Empleado {
private:
    string id;
    string nombre;
    int anio, mes, dia;
    string categoria;
    double salario;
    string correo;

    static set<string> correos;

    bool categoriaValida(string c);
    bool fechaValida(int a, int m, int d);
    int calcularEdad();

public:
    Empleado();
    Empleado(string p_id, string p_nombre, int p_anio, int p_mes, int p_dia,
             string p_categoria, double p_salario, string p_correo);

    string getId();
    string getNombre();
    string getCategoria();
    double getSalario();
    string getCorreo();

    bool setNombre(string p_nombre);
    bool setCategoria(string p_categoria);
    bool setSalario(double p_salario);
    bool setCorreo(string p_correo);

    void mostrar();
};

#endif

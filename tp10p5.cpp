#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Empleado {
public:
    string nombre, depto;
    float salario;

    void mostrar() {
        cout << "Nombre: " << nombre << ", Depto: " << depto << ", Salario: $" << salario << endl;
    }
};

// función para comparar empleados por salario (de mayor a menor)
bool compararPorSalario(Empleado a, Empleado b) {
    return a.salario > b.salario;
}

int main() {
    vector<Empleado> empleados;
    int n;

    cout << "Cuantos empleados queres ingresar? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        Empleado e;
        cout << "Empleado " << i + 1 << endl;
        cout << "Nombre: ";
        cin >> e.nombre;
        cout << "Departamento: ";
        cin >> e.depto;
        cout << "Salario: ";
        cin >> e.salario;
        empleados.push_back(e);
    }

    sort(empleados.begin(), empleados.end(), compararPorSalario);

    cout << "Empleados ordenados por salario" << endl;
    for (int i = 0; i < empleados.size(); i++) {
        empleados[i].mostrar();
    }

    return 0;
}


#include <iostream>
#include <vector>
using namespace std;

class Alumno {
public:
    string nombre;
    float nota1, nota2, nota3;

    void mostrar() {
        cout<<"Nombre: "<<nombre<<", Nota1: "<<nota1<<", Nota2: "<<nota2<<", Nota3: "<<nota3<<endl;
    }
};

int main() {
    vector<Alumno> alumnos;
    int n;

    cout<<"Cuantos alumnos vas a cargar? ";
    cin>>n;

    for(int i=0; i<n; i++) {
        Alumno a;
        cout<<"\nAlumno "<<i+1<<endl;
        cout<<"Nombre: ";
        cin>>a.nombre;
        cout<<"Nota 1: ";
        cin>>a.nota1;
        cout<<"Nota 2: ";
        cin>>a.nota2;
        cout<<"Nota 3: ";
        cin>>a.nota3;
        alumnos.push_back(a);
    }

    cout<<"Lista de alumnos"<<endl;
    for(int i=0; i<alumnos.size(); i++) {
        alumnos[i].mostrar();
    }

    return 0;
}


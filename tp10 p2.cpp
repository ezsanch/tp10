#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Persona {
public:
    string nombre;
    int edad;

    void mostrar() {
        cout<<"Nombre: "<<nombre<<", Edad: "<<edad<<endl;
    }
};


bool ordenarPorEdad(Persona a, Persona b) {
    return a.edad < b.edad;
}

int main() {
    vector<Persona> personas;
    int n;

    cout<<"Cuantas personas vas a ingresar? ";
    cin>>n;

    for(int i=0; i<n; i++) {
        Persona p;
        cout<<"Persona "<<i+1<<endl;
        cout<<"Nombre: ";
        cin>>p.nombre;
        cout<<"Edad: ";
        cin>>p.edad;
        personas.push_back(p);
    }

    sort(personas.begin(), personas.end(), ordenarPorEdad);

    cout<<"Personas ordenadas por edad:"<<endl;
    for(int i=0; i<personas.size(); i++) {
        personas[i].mostrar();
    }

    return 0;
}


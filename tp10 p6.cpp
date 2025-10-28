#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Libro {
public:
    string titulo, autor;
    int anio;

    void mostrar() {
        cout<<"Titulo: "<<titulo<<", Autor: "<<autor<<", Año: "<<anio<<endl;
    }
};

bool compararPorAnio(Libro a, Libro b) {
    return a.anio < b.anio;
}

int main() {
    vector<Libro> libros;
    int n;

    cout<<"Cuantos libros queres ingresar? ";
    cin>>n;

    for(int i=0; i<n; i++) {
        Libro l;
        cout<<"Libro "<<i+1<<endl;
        cout<<"Titulo: ";
        cin>>l.titulo;
        cout<<"Autor: ";
        cin>>l.autor;
        cout<<"Año: ";
        cin>>l.anio;
        libros.push_back(l);
    }

    sort(libros.begin(), libros.end(), compararPorAnio);

    cout<<"Libros ordenados por año:"<<endl;
    for(int i=0; i<libros.size(); i++) {
        libros[i].mostrar();
    }

    return 0;
}


#include <iostream>
#include <vector>
using namespace std;

class Rectangulo {
public:
    float base, altura;

    float area() { return base * altura; }
    float perimetro() { return 2 * (base + altura); }
};

int main() {
    vector<Rectangulo> rects;
    int n;

    cout<<"Cuantos rectangulos queres ingresar? ";
    cin>>n;

    for(int i=0; i<n; i++) {
        Rectangulo r;
        cout<<"Rectangulo "<<i+1<<endl;
        cout<<"Base: ";
        cin>>r.base;
        cout<<"Altura: ";
        cin>>r.altura;
        rects.push_back(r);
    }

    cout<<" Resultados"<<endl;
    for(int i=0; i<rects.size(); i++) {
        cout<<"Rectangulo "<<i+1<<": Area="<<rects[i].area()<<", Perimetro="<<rects[i].perimetro()<<endl;
    }

    return 0;
}


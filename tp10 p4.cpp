#include <iostream>
#include <vector>
using namespace std;

class CuentaBancaria {
public:
    int numero;
    string titular;
    float saldo;

    void depositar(float monto) {
        saldo += monto;
    }

    void retirar(float monto) {
        if(monto <= saldo) saldo -= monto;
        else cout<<"Saldo insuficiente"<<endl;
    }

    void mostrar() {
        cout<<"Cuenta: "<<numero<<", Titular: "<<titular<<", Saldo: $"<<saldo<<endl;
    }
};

int main() {
    vector<CuentaBancaria> cuentas;
    int n;

    cout<<"Cuantas cuentas queres cargar? ";
    cin>>n;

    for(int i=0; i<n; i++) {
        CuentaBancaria c;
        cout<<"\nCuenta "<<i+1<<endl;
        cout<<"Numero: ";
        cin>>c.numero;
        cout<<"Titular: ";
        cin>>c.titular;
        cout<<"Saldo inicial: ";
        cin>>c.saldo;
        cuentas.push_back(c);
    }

    cout<<" Cuentas "<<endl;
    for(int i=0; i<cuentas.size(); i++) {
        cuentas[i].mostrar();
    }

    int num;
    cout<<"Ingrese numero de cuenta para operar: ";
    cin>>num;

    for(int i=0; i<cuentas.size(); i++) {
        if(cuentas[i].numero == num) {
            int op;
            cout<<"1. Depositar  2. Retirar: ";
            cin>>op;
            float monto;
            cout<<"Monto: ";
            cin>>monto;

            if(op == 1) cuentas[i].depositar(monto);
            else if(op == 2) cuentas[i].retirar(monto);

            cout<<"\nDatos actualizados:"<<endl;
            cuentas[i].mostrar();
        }
    }

    return 0;
}


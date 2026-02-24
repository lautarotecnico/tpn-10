#include <iostream>
#include <vector>
#include <string>

using namespace std;

class CuentaBancaria 
{
public:
    string numeroCuenta;
    string nombreTitular;
    float saldo;

    CuentaBancaria(string numeroCuenta, string nombreTitular, float saldo) 
	{
        this->numeroCuenta = numeroCuenta;
        this->nombreTitular = nombreTitular;
        this->saldo = saldo;
    }

    void imprimirDatos()
	 {
        cout<<"Cuenta:"<<numeroCuenta<<",Titular:"<<nombreTitular <<",Saldo:$"<<saldo<<endl;
    }

    void depositar(float monto) 
	{
        saldo += monto;
    }

    void retirar(float monto)
	 {
        if (monto <= saldo)
		 {
            saldo -= monto;
        } else 
		{
            cout<<"Saldo insuficiente."<<endl;
        }
    }
};

int main() 
{
    vector<CuentaBancaria> cuentas;
    int n;
    cout<<"Ingrese el número de cuentas bancarias:";
    cin>>n;

    for (int i = 0; i < n; i++) 
	{
        string numeroCuenta, nombreTitular;
        float saldo;
        cout<<"Ingrese el número de cuenta:";
        cin>>numeroCuenta;
        cout<<"Ingrese el nombre del titular:";
        cin>>nombreTitular;
        cout<<"Ingrese el saldo inicial:";
        cin>>saldo;
        cuentas.push_back(CuentaBancaria(numeroCuenta, nombreTitular, saldo));
    }

   
    for (CuentaBancaria c : cuentas) 
	{
        c.imprimirDatos();
    }

    
    int indice;
    float monto;
    cout<<"Seleccione la cuenta (índice) para realizar una operación:";
    cin>>indice;

    cout<<"Ingrese monto a depositar:";
    cin>>monto;
    cuentas[indice].depositar(monto);

    cout<<"Ingrese monto a retirar:";
    cin>>monto;
    cuentas[indice].retirar(monto);

    cuentas[indice].imprimirDatos();

    return 0;
}
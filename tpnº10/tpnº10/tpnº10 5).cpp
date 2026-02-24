#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Empleado 
{
public:
    string nombre;
    float salario;
    string departamento;

    Empleado(string nombre, float salario, string departamento) 
	{
        this->nombre = nombre;
        this->salario = salario;
        this->departamento = departamento;
    }

    void imprimirDatos() 
	{
        cout<<"Nombre:"<<nombre<<", Salario:$"<<salario <<",Departamento:"<<departamento<<endl;
    }
};

bool compararSalario(const Empleado &e1, const Empleado &e2) 
{
    return e;
}
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Empleado 
{
public:
    string nombre;
    float salario;
    string departamento;

    Empleado(string nombre, float salario, string departamento) 
	{
        this->nombre = nombre;
        this->salario = salario;
        this->departamento = departamento;
    }

    void imprimirDatos() 
	{
        cout<<"Nombre:"<<nombre<<",Salario:$"<<salario <<",Departamento:"<<departamento<<endl;
    }
};


bool compararSalario(const Empleado &e1, const Empleado &e2)
{
    return e1.salario > e2.salario;
}

int main() 
{
    vector<Empleado> empleados;
    int n;
    cout<<"Ingrese el número de empleados:";
    cin>>n;

    for (int i = 0; i < n; i++) 
	{
        string nombre, departamento;
        float salario;
        cout<<"Ingrese el nombre del empleado:";
        cin>>nombre;
        cout<<"Ingrese el salario:";
        cin>>salario;
        cout<<"Ingrese el departamento:";
        cin>>departamento;
        empleados.push_back(Empleado(nombre, salario, departamento));
    }

    sort(empleados.begin(), empleados.end(), compararSalario);

    for (Empleado e : empleados) 
	{
        e.imprimirDatos();
    }

    return 0;
}
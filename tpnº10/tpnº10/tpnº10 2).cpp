#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Persona 
{
public:
    string nombre;
    int edad;

    
    Persona(string nombre, int edad)
	 {
        this->nombre = nombre;
        this->edad = edad;
    }

    
    void mostrarDatos() 
	{
        cout<<"Nombre:"<<nombre<<",Edad:"<<edad<<endl;
    }
};

bool compararPorEdad(const Persona& p1, const Persona& p2) 
{
    return p1.edad < p2.edad;
}

int main() 
{
    vector<Persona> personas;
    string nombre;
    int edad;
    char continuar;

    do {
        cout<<"Ingrese nombre de la persona:";
        cin>>nombre;
        cout<<"Ingrese la edad:";
        cin>>edad;

        personas.push_back(Persona(nombre, edad));

        cout<<"¿Desea ingresar otra persona? (s/n):";
        cin>>continuar;
    } while (continuar == 's');

    
    sort(personas.begin(), personas.end(), compararPorEdad);

   
    cout<<"\nPersonas ordenadas por edad:\n";
    for (Persona& persona : personas) 
	{
        persona.mostrarDatos();
    }

    return 0;
}
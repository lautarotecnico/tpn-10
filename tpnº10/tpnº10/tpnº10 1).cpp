#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Alumno
 {
private:
    string nombre;
    float nota1, nota2, nota3;

public:
    
    Alumno(string nombre, float n1, float n2, float n3)
	 {
        this->nombre = nombre;
        nota1 = n1;
        nota2 = n2;
        nota3 = n3;
    }

    
    void mostrarDatos()
	 {
        cout<<"Nombre:"<<nombre<<",Nota 1:"<<nota1<<",Nota 2:"<<nota2<<",Nota 3:"<<nota3<<endl;
    }
};

int main() 
{
    vector<Alumno> alumnos;
    string nombre;
    float nota1, nota2, nota3;
    char continuar;

    do {
        cout<<"Ingrese nombre del alumno:";
        cin>>nombre;
        cout<<"Ingrese la nota 1:";
        cin>>nota1;
        cout<<"Ingrese la nota 2:";
        cin>>nota2;
        cout<<"Ingrese la nota 3:";
        cin>>nota3;

        alumnos.push_back(Alumno(nombre, nota1, nota2, nota3));

        cout<<"¿Desea ingresar otro alumno? (s/n):";
        cin>>continuar;
    } while (continuar == 's');

   
    cout<<"\nDatos de los alumnos:\n";
    for (Alumno& alumno : alumnos)
	 {
        alumno.mostrarDatos();
    }

    return 0;
}
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Libro 
{
public:
    string titulo;
    string autor;
    int anioPublicacion;

    Libro(string titulo, string autor, int anioPublicacion) 
	{
        this->titulo = titulo;
        this->autor = autor;
        this->anioPublicacion = anioPublicacion;
    }

    void imprimirDatos() 
	{
        cout<<"Título:"<<titulo<<",Autor:"<<autor<<",Año de publicación:"<<anioPublicacion<<endl;
    }
};

bool compararAnio(const Libro &l1, const Libro &l2) 
{
    return l1.anioPublicacion < l2.anioPublicacion; 
}

int main() 
{
    vector<Libro> libros;
    int n;
    cout<<"Ingrese el número de libros:";
    cin>>n;

    for (int i = 0; i < n; i++) 
	{
        string titulo, autor;
        int anioPublicacion;
        cout<<"Ingrese el título del libro:";
        cin>>titulo;
        cout<<"Ingrese el autor:";
        cin>>autor;
        cout<<"Ingrese el año de publicación:";
        cin>>anioPublicacion;
        libros.push_back(Libro(titulo, autor, anioPublicacion));
    }

    sort(libros.begin(), libros.end(), compararAnio);

    for (Libro l : libros) {
        l.imprimirDatos();
    }

    return 0;
}
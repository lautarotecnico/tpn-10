#include <iostream>
#include <vector>

using namespace std;

class Rectangulo 
{
private:
    float base, altura;

public:
    
    Rectangulo(float b, float h)
	 {
        base = b;
        altura = h;
    }

    
    float calcularArea()
	 {
        return base * altura;
    }

    float calcularPerimetro()
	 {
        return 2 * (base + altura);
    }

    void mostrarDatos() 
	{
        cout <<"Base:"<<base<<",Altura:"<<altura<<",Área:"<<calcularArea()<<",Perímetro:"<<calcularPerimetro()<<endl;
    }
};

int main() 
{
    vector<Rectangulo> rectangulos;
    float base, altura;
    char continuar;

    do {
        cout<<"Ingrese la base del rectángulo:";
        cin>>base;
        cout<<"Ingrese la altura del rectángulo:";
        cin>>altura;

        rectangulos.push_back(Rectangulo(base, altura));

        cout<<"¿Desea ingresar otro rectángulo? (s/n):";
        cin>>continuar;
    } while (continuar == 's');

    
    cout<<"\nDatos de los rectángulos:\n";
    for (Rectangulo& rectangulo : rectangulos) 
	{
        rectangulo.mostrarDatos();
    }

    return 0;
}
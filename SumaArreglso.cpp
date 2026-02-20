#include <iostream>

using namespace std;

int main()
{

    int arregloNumeros[5] = {1, 2, 3, 4, 5};
    int sumaTotal = 0;

    for (int indice = 0; indice < 5; indice++)
    {
        sumaTotal = sumaTotal + arregloNumeros[indice];
    }

    cout << "La suma total es: " << sumaTotal << endl;

    return 0;
}
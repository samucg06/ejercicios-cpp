#include <iostream>

using namespace std;

int main()
{

    int listaNumeros[] = {2, 7, 11, 15};
    int tamaño = 4;
    int sumaObjetivo = 9;

    for (int indicePrimero = 0; indicePrimero < tamaño; indicePrimero++)
    {

        for (int indiceSegundo = indicePrimero + 1;
             indiceSegundo < tamaño;
             indiceSegundo++)
        {

            if (listaNumeros[indicePrimero] +
                    listaNumeros[indiceSegundo] ==
                sumaObjetivo)
            {

                cout << indicePrimero << " " << indiceSegundo << endl;

                return 0;
            }
        }
    }

    return 0;
}
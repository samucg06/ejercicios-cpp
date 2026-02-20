#include <iostream>

using namespace std;

int main()
{
    int numero;
    cout << "Ingresa un numero: ";
    cin >> numero;

    if (numero < 0)
    {
        cout << "false" << endl;
        return 0;
    }

    int original = numero;
    int invertido = 0;

    while (numero > 0)
    {
        int digito = numero % 10;
        invertido = invertido * 10 + digito;
        numero = numero / 10;
    }

    if (invertido == original)
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}
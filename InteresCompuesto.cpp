#include <iostream>
#include <cmath>

using namespace std;

double interesCompuesto(double inversionInicial, double tasaPorcentaje, int vecesInteres, int numeroAños)
{
    double tasaDecimal = tasaPorcentaje / 100.0;

    return inversionInicial * pow(1 + (tasaDecimal / vecesInteres), vecesInteres * numeroAños);
}

int main()
{
    double inversionInicial, tasaInteres;
    int vecesInteres, numeroAños;

    cout << "Inversion Inicial: ";
    cin >> inversionInicial;

    cout << "Tasa de interes anual (%): ";
    cin >> tasaInteres;

    cout << "Veces que se aplica el interes por ano: ";
    cin >> vecesInteres;

    cout << "Numero de años: ";
    cin >> numeroAños;

    double resultado = interesCompuesto(inversionInicial, tasaInteres, vecesInteres, numeroAños);

    cout << "Monto final: " << resultado << endl;

    return 0;
}
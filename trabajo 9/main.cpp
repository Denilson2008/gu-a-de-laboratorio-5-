

#include <iostream>
#include <iomanip>
using namespace std;

double calcularPi() {
    double pi = 0.0;
    double divisor = 1.0;
    double termino = 4.0;
    int signo = 1;

    long long iteracion = 0;

    long long max_iteraciones = 10000000;

    while (termino >= 1e-15 && iteracion < max_iteraciones) {
        pi = pi + (signo * termino);

        divisor = divisor + 2.0;
        termino = 4.0 / divisor;
        signo = -signo;
        iteracion++;
    }

    return pi;
}

int main() {

    cout << "Calculando PI de la serie... por favor espera un momento." << endl;

    double resultadoPi = calcularPi();

    cout << fixed << setprecision(15);
    cout << "Valor aproximado de PI: " << resultadoPi << endl;
    cout << "El programa finalizo con exito." << endl;

    return 0;
}

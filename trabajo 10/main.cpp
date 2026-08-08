
#include <iostream>
#include <iomanip>

using namespace std;


double convertir_angulo_sexagesimal_a_radian(double grados) {
    return grados * 3.141592653589793 / 180.0;
}


double potencial(double base, int exponente) {
    double resultado = 1.0;
    for (int i = 0; i < exponente; i++) {
        resultado = resultado * base;
    }
    return resultado;
}

double factorial(int n) {
    double resultado = 1.0;
    for (int i = 1; i <= n; i++) {
        resultado = resultado * i;
    }
    return resultado;
}

double division(double numerador, double denominador) {
    return numerador / denominador;
}

int main() {
    double grados;

    cout << "Ingresa el angulo en grados: ";
    cin >> grados;
    double radianes = convertir_angulo_sexagesimal_a_radian(grados);

    double resultado_potencia = potencial(radianes, 2);

    double resultado_factorial = factorial(2);


    double resultado_division = division(resultado_potencia, resultado_factorial);


    double coseno_final = 1.0 - resultado_division;

    cout << fixed << setprecision(6);
    cout << "Funcion Potencial: " << resultado_potencia << endl;
    cout << "Funcion Factorial: " << resultado_factorial << endl;
    cout << "Funcion Division:  " << resultado_division << endl;
    cout << "Coseno Final:      " << coseno_final << endl;

    return 0;
}


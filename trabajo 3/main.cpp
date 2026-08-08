#include <iostream>

using namespace std;


   double raizc(double n) {
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return 0;
    }
    double x = 1.0;

    for (int i = 0; i < 10; i++) {
        x = (x + (n / x)) / 2.0;
    }
    return x;
}
int main() {
    double n;

    cout << "Ingrese un numero : ";
    cin >> n;

    double resultado = raizc(n);

    if (resultado == -1) {
        cout << "Error no puede ser negativo" << endl;
    } else {
        cout << "la raiz cuardrada que mejor se aproccima es:" << n << " es: " << resultado << endl;
    }

    return 0;
}


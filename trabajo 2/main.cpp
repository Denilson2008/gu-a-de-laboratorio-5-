#include <iostream>

using namespace std;

int cF(int num) {
    int resultado = 1;

    for (int i = 1; i <= num; i++) {
        resultado = resultado * i;

    }

    return resultado;
}
int main() {
    int num;

    cout << "Ingrese un numero entero para calcular su factorial: ";
    cin >> num;

    int respuesta = cF(num);

    cout << "la factorial es : " <<respuesta;

    return 0;
}

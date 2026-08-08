#include <iostream>

using namespace std;

    void contarPares(int a, int b) {
    int cantidad = 0;

    cout << "Numeros pares: ";
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
            cantidad = cantidad + 1;
        }
    }

    cout << "\nTotal de pares: " << cantidad ;
}

int main() {
    int a, b;


    cout << "Ingresa el valor de a: ";
    cin >> a;
    cout << "Ingresa el valor de b: ";
    cin >> b;

    contarPares(a, b);

    return 0;
}

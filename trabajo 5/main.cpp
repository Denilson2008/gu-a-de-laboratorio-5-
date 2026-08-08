#include <iostream>

using namespace std;
bool primogermain(int p) {
    if (p == 1) {
        return false;
    }
    if (p == 2) {
        return true;
    }
    for (int i = 3; i * i <= p; i++) {
        if (p % i == 0) {
            return false;
        }
    }


    int q = (2 * p) + 1;

    for (int i = 3; i * i <= q; i++) {
        if (q % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    cout << "ingrese un numero: ";
    cin >> n;

    if (primogermain(n)) {
        cout << "el numero " << n << " si es primo de Germain" << endl;
    } else {
        cout << "el numero " << n << " no es primo de Germain" << endl;
    }

    return 0;
}



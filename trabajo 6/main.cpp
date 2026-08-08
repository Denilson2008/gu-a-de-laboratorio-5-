#include <iostream>

using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
bool sonGemelos(int p1, int p2) {
    if ((p2 - p1 == 2 || p1 - p2 == 2) && esPrimo(p1) && esPrimo(p2)) {
        return true;
    }
    return false;
}
int main() {
    int n1, n2;
    cout << "Ingresa el primer numero: ";
    cin >> n1;
    cout << "Ingresa el segundo numero: ";
    cin >> n2;

    if (sonGemelos(n1, n2)) {
        cout << n1 << " y " << n2 << " son primos gemelos." ;
    } else {
        cout << n1 << " y " << n2 << " NO son primos gemelos." ;
    }
    cout << "\nParejas menores a 100:\n";
    for (int i = 2; i < 98; i++) {
        if (sonGemelos(i, i + 2)) {
            cout << "(" << i << ", " << i + 2 << ")\n";
        }
    }
    return 0;
}






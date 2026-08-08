#include <iostream>

using namespace std;

int factorial(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) {
        f = f * i;
    }
    return f;
}
int division(int a, int b) {
    return a / b;
}
int combinatorio(int n, int r) {
    if (r > n || n < 0 || r < 0) {
        return 0;
    }

    int arriba = factorial(n);
    int abajo = factorial(r) * factorial(n - r);

    return division(arriba, abajo);
}

int main() {
    int n, r;

    cout << "Ingresa n: ";
    cin >> n;
    cout << "Ingresa r: ";
    cin >> r;

    cout << "El resultado es: " << combinatorio(n, r) << endl;

    return 0;
}



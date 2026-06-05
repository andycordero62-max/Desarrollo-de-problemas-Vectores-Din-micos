#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

void generarPrimos(int n, vector<int>& primos) {
    int inicio = 2;

    if (!primos.empty()) {
        inicio = primos.back() + 1;
    }

    for (int i = inicio; i < n; i++) {
        bool esPrimo = true;

        for (int j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                esPrimo = false;
                break;
            }
        }

        if (esPrimo) {
            primos.push_back(i);
        }
    }
}

void factorizar(int numero, vector<int>& primos) {
    int limite = sqrt(numero);

    generarPrimos(limite + 1, primos);

    cout << numero << " = ";

    bool primero = true;

    for (int primo : primos) {
        if (primo * primo > numero)
            break;

        int exponente = 0;

        while (numero % primo == 0) {
            numero /= primo;
            exponente++;
        }

        if (exponente > 0) {
            if (!primero)
                cout << " * ";

            cout << primo;

            if (exponente > 1)
                cout << "^" << exponente;

            primero = false;
        }
    }

    if (numero > 1) {
        if (!primero)
            cout << " * ";

        cout << numero;
    }

    cout << endl;
}

int main() {
    vector<int> primos;
    int numero;

    cout << "Ingrese un numero: ";
    cin >> numero;

    factorizar(numero, primos);

    return 0;
}

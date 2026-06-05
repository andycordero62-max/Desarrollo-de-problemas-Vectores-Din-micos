#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numeros;
    for (int i = 1; i <= 100; i++) {
        numeros.push_back(i);
    }

    cout << "Impresion usando operador []:" << endl;
    for (size_t i = 0; i < numeros.size(); i++) {
        cout << numeros[i] << " ";
    }
    cout << "\n\n";

    cout << "Impresion usando iterador:" << endl;
    for (vector<int>::iterator it = numeros.begin(); it != numeros.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}

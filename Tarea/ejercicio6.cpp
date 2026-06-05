#include <iostream>
#include <vector>

using namespace std;

void burbuja(vector<int>& v) {
    int n = v.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (v[j] > v[j + 1]) {
                swap(v[j], v[j + 1]);
            }
        }
    }
}

void mostrarVector(const vector<int>& v) {
    for (int num : v) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {
    vector<int> numeros = {84, 34, 12, 9, 102, 45, 7, 33, 17};

    cout << "Vector original:" << endl;
    mostrarVector(numeros);

    burbuja(numeros);

    cout << "Vector ordenado:" << endl;
    mostrarVector(numeros);

    return 0;
}

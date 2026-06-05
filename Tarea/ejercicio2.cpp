#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));

    int tamano = 10000;
    vector<int> vec1(tamano);
    vector<int> vec2(tamano);
    vector<int> vecMayor;

    for (int i = 0; i < tamano; i++) {
        vec1[i] = rand() % 101;
        vec2[i] = rand() % 101;
    }

    for (int i = 0; i < tamano; i++) {
        if (vec1[i] > vec2[i]) {
            vecMayor.push_back(vec1[i]);
        } else {
            vecMayor.push_back(vec2[i]);
        }
    }

    double suma = 0;
    for (int num : vecMayor) {
        suma += num;
    }
    double media = suma / vecMayor.size();

    cout << "La media de los elementos mayores es: " << media << endl;
    cout << "(Deberia estar en torno a 66)" << endl;

    return 0;
}

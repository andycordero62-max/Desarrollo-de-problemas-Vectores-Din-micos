#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    vector<int> original(20);
    vector<int> replicado;

    cout << "Vector original: ";
    for (int i = 0; i < 20; i++) {
        original[i] = (rand() % 10) + 1;
        cout << original[i] << " ";
    }
    cout << "\n\n";

    for (int num : original) {
        for (int j = 0; j < num; j++) {
            replicado.push_back(num);
        }
    }

    cout << "Vector replicado impreso de forma inversa:" << endl;
    for (vector<int>::reverse_iterator rit = replicado.rbegin(); rit != replicado.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;

    return 0;
}

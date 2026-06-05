#include <iostream>
#include <vector>

using namespace std;

vector<vector<double>> multiplicarMatrices(const vector<vector<double>>& A, const vector<vector<double>>& B) {
    int n = A.size();
    int m = A[0].size();
    int m2 = B.size();
    int q = B[0].size();

    if (m != m2) {
        cout << "Error: Las dimensiones no son compatibles para la multiplicacion." << endl;
        return {};
    }

    vector<vector<double>> resultado(n, vector<double>(q, 0.0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < q; j++) {
            for (int k = 0; k < m; k++) {
                resultado[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    return resultado;
}

int main() {

    vector<vector<double>> A = {
        {1.0, 2.0, 3.0},
        {4.0, 5.0, 6.0}
    };

    vector<vector<double>> B = {
        {7.0, 8.0},
        {9.0, 1.0},
        {2.0, 3.0}
    };

    vector<vector<double>> C = multiplicarMatrices(A, B);

    cout << "Matriz (2x2):" << endl;
    for (const auto& fila : C) {
        for (double val : fila) {
            cout << val << "\t";
        }
        cout << endl;
    }

    return 0;
}

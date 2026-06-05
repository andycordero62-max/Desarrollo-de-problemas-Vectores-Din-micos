#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

int main() {
    string texto = "Escribir un programa que lea un fichero de texto. Crear un vector de vectores de string que almacene frases. Para separar las frases simplemente se buscara un caracter punto.";

    vector<string> palabras;
    stringstream ss(texto);
    string palabra;

    while (ss >> palabra) {
        palabras.push_back(palabra);
    }

    vector<vector<string>> frases;
    vector<string> fraseActual;

    for (const string& p : palabras) {
        fraseActual.push_back(p);

        if (!p.empty() && p.back() == '.') {
            frases.push_back(fraseActual);
            fraseActual.clear();
    }


    if (!fraseActual.empty()) {
        frases.push_back(fraseActual);
    }


    for (size_t i = 0; i < frases.size(); i++) {
        cout << "Frase [" << i << "]: ";
        for (size_t j = 0; j < frases[i].size(); j++) {
            cout << frases[i][j] << " ";A
    }
    return 0;
}

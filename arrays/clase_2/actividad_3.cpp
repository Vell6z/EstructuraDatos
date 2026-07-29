//
// Created by JuanVelez on 22/07/2026.
//

#include "actividad_3.h"
#include <vector>
#include <iostream>

using namespace std;

int main() {
    std::vector<std::vector<int>> matriz = {
        {1, 2, 3},
        {4, 0, 6},
        {7, 0, 9}
    };

    cout << matriz.size() << endl;

    int cantidad = 0;
    for (int i = 0; i < matriz.size(); i++) {
        for (int j = 0; j < matriz[i].size(); j++) {
            if (matriz[i][j] == 0) {
                cantidad += 1;
                cout << "Elemento 0 encontrado en la posicion (" << i << ", " << j << ")" << endl;
            }
        }
    }
    cout << cantidad << endl;
}
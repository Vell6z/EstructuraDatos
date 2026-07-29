//
// Created by JuanVelez on 22/07/2026.
//

#include "actividad_1.h"

#include <iostream>
using namespace std;

int main() {
    cout << "Hola" << endl;
    int A[] = {3, 5, 7, 0, 5, 8, 0, 9, 0, 4};
    cout << size(A) << endl;


    for (int i = 0; i < size(A); i++) {
        if (A[i] == 0) {
            cout << A[i] << " en la posicion " << i << endl;
            break;
        }
    }

    return 0;
}
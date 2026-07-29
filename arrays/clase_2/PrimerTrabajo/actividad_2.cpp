// Created by JuanVelez on 22/07/2026.

#include "actividad_2.h"
#include <vector>
#include <iostream>

using namespace std;

int main() {
    float A[] = {3, 5, 7, 0, 5, 8, 0, 9, 0, 4};
    float K = 2;

    vector<float> B;

    for (int i = 0; i < size(A); i++) {
        if (A[i] != 0) {
            float divisible = K / A[i];
            B.push_back(divisible);
        } else {
            B.push_back(0);
        }
    }

    cout << "El vector B es: ";
    for (int i = 0; i < B.size(); i++) {
        cout << B[i] << " ";
    }
    cout << endl;

    return 0;
}
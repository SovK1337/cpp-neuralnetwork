#include <iostream>
#include <vector>
#include "Operations.h"
#include "Matrix.h"


using namespace std;

int main() {
    NeuralNetworkBase network;

    vector<vector<float>> mtrx;
    Matrix::rMatrix(mtrx, 2, network.inputSize); //2 is the amount of samples/rows

    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 5; ++j) {
            std::cout << mtrx[i][j] << "\t";
        }
        std::cout << endl;
    }
}
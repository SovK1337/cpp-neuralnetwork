#include <iostream>
#include <vector>
#include "Operations.h"
#include "Matrix.h"

using namespace std;

int main(){
    vector<vector<float>> mtrx;
    Matrix::rMatrix(mtrx, 2, 3);
    for(int i = 0; i < 2; ++i){
        for(int j = 0; j < 3; ++j){
            std::cout << mtrx[i][j] << endl;
        }
    }
}
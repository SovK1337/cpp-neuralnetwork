#include <iostream>
#include <vector>
#include "Operations.h"
#include "Matrix.h"

using namespace std;

int main(){
    vector<vector<float>> mtrx;
    Matrix::rMatrix(mtrx, 8, 10);
    for(int i = 0; i < 8; ++i){
        for(int j = 0; j < 10; ++j){
            std::cout << mtrx[i][j] << endl;
        }
    }
}
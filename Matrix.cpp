#include "Matrix.h"
#include "Operations.h"
#include <vector>

namespace Matrix {
    //tests
    void rMatrix(std::vector<std::vector<float>>& matr, std::size_t rows, std::size_t columns, std::size_t fanIn){
        matr.resize(rows);

        for (std::size_t i = 0; i < rows; ++i) {
            matr[i].resize(columns);
            Operations::kaimingInit(matr[i].data(), columns, fanIn);
        }
    }
}
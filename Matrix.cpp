#include "Matrix.h"
#include "Operations.h"
#include <vector>

struct NeuralNetworkBase //for better visualization, keeping track of everything
                         //when a lot of it is hidden behind tabs is hard
{
    std::size_t inputSize = 5;

    std::vector<std::size_t> hiddenLayers = {4};

    std::size_t outputSize = 3;

    std::vector<std::vector<std::vector<float>>> weights;
    std::vector<std::vector<float>> biases;
};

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
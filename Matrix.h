#pragma once

#include <vector>
#include <cstddef>

struct NeuralNetworkBase //for better visualization, keeping track of everything
                         //when a lot of it is hidden behind tabs is hard
{
    std::size_t inputSize;

    std::vector<std::size_t> hiddenLayers;

    std::size_t outputSize;

    std::vector<std::vector<std::vector<float>>> weights;
    std::vector<std::vector<float>> biases;
};

namespace Matrix
{
    void rMatrix(std::vector<std::vector<float>>& matr, std::size_t rows, std::size_t columns);
}

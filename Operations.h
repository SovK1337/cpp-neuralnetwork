#pragma once

#include <cstddef>

namespace Operations
{
    void kaimingInit(float vec[], std::size_t size, std::size_t fanIn);
    void leakyReLU(float vec[], std::size_t size);
    void softmax(std::vector<std::vector<float>>& mtrx);
    float catCrossEntropy(const std::vector<std::vector<float>>& y, const std::vector<std::vector<float>>& predictions);
}
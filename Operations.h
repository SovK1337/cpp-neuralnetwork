#pragma once

#include <cstddef>

namespace Operations
{
    void kaimingInit(float vec[], std::size_t size, std::size_t fanIn);
    void leakyReLU(float vec[], std::size_t size);
}
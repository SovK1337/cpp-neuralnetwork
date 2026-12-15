#include "Operations.h"
#include <cmath>

namespace Operations
{
    //for tests
    int rNeuron(float vec[], std::size_t size){
        static float x = 3341.8f;
        const float a = 9820.7f;
        const float c = 2738.9f;
        const float m = 1.0f;
        for(int i = 0; i < size; ++i){
            x = fmodf(a * x + c, m);
            vec[i] = x;
        }
        return 0;
    }
    //TODO: implement the He initializer
    float kaimingInit();

    int returnvalue(int a, int b){
        return a + b;
    }
}
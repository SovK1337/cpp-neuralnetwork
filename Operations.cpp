#include "Operations.h"
#include <cmath>
#include <cstddef>
#include <algorithm>

namespace Operations
{
    template <typename T, typename U>
    T leaky_Max(T a, U b){ //normally, ReLU gets max(0, x), so "a" here will be 0
        if(b > a) return b;
        return a;
    }
    //for tests -> not anymore, i'm using it for the kaiming initializer lmoa
    int rNeuron(float vec[], std::size_t size){
        static float x = 3341.8f;
        const float a = 9820.7f;
        const float c = 2738.9f;
        const float m = 10000.0f;
        for(int i = 0; i < size; ++i){
            x = fmodf(a * x + c, m); 
            vec[i] = x/m;   //fmodf was giving only the fraction part, so 5.7
                            //would just turn into 0.7 instead of 0.57.
                            //to bypass that, I just needed to up m to something that'd
                            //get all the values with the correct power of 10 (in this case, 10^4)
                            //and just divided the current number (x) by 10k to get 0.[x]
                            //i just genuinely forgot the fractional part and how fmodf worked
                            //so that's a kinda dumb fix
        }
        return 0;
    }


    void kaimingInit(float vec[], std::size_t size, std::size_t fanIn) 
                                                        //this uses the W ~ U() variant of the formula
                                                        //also it assumes that you're in the innermost vector
    {
        rNeuron(vec, size); //random values (not normalized, uniform distribution)
        const float b = std::sqrt(6.0f/static_cast<float>(fanIn));
        for(int i = 0; i < size; ++i){
            vec[i] = (2.0f * vec[i] - 1.0f) * b;
        }
    };

    void leakyReLU(float vec[], std::size_t size) //assumes innermost vector
    {
        for(int i = 0; i < size; ++i){
            //does the activation according to the formula
            vec[i] = leaky_Max<float>(0.01f * vec[i], vec[i]);
        }
    }
    
    //test
    int returnvalue(int a, int b){
        return a + b;
    }
}
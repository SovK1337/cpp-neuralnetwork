#include "Operations.h"
#include <cmath>
#include <cstddef>
#include <algorithm>
#include <vector>
#include <stdexcept>

namespace Operations
{
    template <typename T, typename U>
    T myMax(T a, U b){ //normally, ReLU gets max(0, x), so "a" here will be 0
        if(b > a) return b;
        return a;
    }
    //for tests -> not anymore, i'm using it for the kaiming initializer lmoa (wasn't a very good idea)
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
        const float b = std::sqrt(6.0f / ((1.0f + pow(0.01f, 2)) * static_cast<float>(fanIn)));
        for(int i = 0; i < size; ++i)
        {
            vec[i] = (2.0f * vec[i] - 1.0f) * b;
        }
    };

    void softmax(std::vector<std::vector<float>>& mtrx)
    {
        for (auto& row : mtrx)
        {
            float sum = 0.0f;

            for (float& x : row) //calculates the exponentials
            {
                x = std::exp(x);
                sum += x;
            }

            for (float& x : row) //normalizes the values
            {
                x /= sum;
            }
        }
    }

    void leakyReLU(std::vector<std::vector<float>> &vec) //size removed for adaptability
    {
        for(int i = 0; i < vec.size(); ++i){ //get the size of the whole vector
            for(int j = 0; j < vec[i].size(); ++j){ //get the size of rows only
                //does the activation according to the formula
                vec[i][j] = myMax<float>(0.01f * vec[i][j], vec[i][j]);
            }
        }
    }

    //this is just the formula all and all
    float catCrossEntropy(const std::vector<std::vector<float>>& y, const std::vector<std::vector<float>>& predictions)
    {
        float loss = 0.0f;
        const float epsilon = 1e-7f; //epsilon prevents reaching log(0), which is undefined

        for(std::size_t i = 0; i < y.size(); ++i)
        {
            for(std::size_t j = 0; j < y[i].size(); ++j)
            {
                float p = std::max(epsilon, predictions[i][j]); //"from epsilon to the matrix's element"

                loss -= y[i][j] * std::log(p); //finally translated, this was so confusing
            }
        }

        return loss / static_cast<float>(y.size()); //calculates the average between everything
    }

    //test
    int returnvalue(int a, int b){
        return a + b;
    }
}
#pragma once
#include <complex>

namespace Aether {
    namespace Math
    {
    inline double Probability(
         const std::complex<double>& amplitude){
            return std::norm(amplitude);
        }
    }
}
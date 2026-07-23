#pragma once
#include "../Math/Math.h"
#include <cstddef>

namespace Aether {
  class QuantumState
    {
    public:

        explicit QuantumState(size_t qubitCount);

        size_t GetQubitCount() const;

        size_t GetStateCount() const;

        std::complex<double>& operator[](size_t);

        const std::complex<double>& operator[](size_t) const;

        void Normalize();

        void Reset();

    private:

        size_t qubitCount;

        std::vector<std::complex<double>> amplitudes;
    };
}
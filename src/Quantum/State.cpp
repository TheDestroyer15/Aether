#include "State.h"
#include <algorithm>


namespace Aether {
    QuantumState::QuantumState(std::size_t qubitCount)
        : qubitCount(qubitCount)
    {
        size_t stateCount = 1ULL << qubitCount;

        amplitudes.resize(stateCount);

        amplitudes[0] = {1.0, 0.0};
    }

    size_t QuantumState::GetQubitCount() const{
        return qubitCount;
    }

    size_t QuantumState::GetStateCount() const{
        return amplitudes.size();
    }

    std::complex<double>& QuantumState::operator[](size_t index)
    {
        return amplitudes.at(index);
    }

    const std::complex<double>& QuantumState::operator[](size_t index) const
    {
        return amplitudes.at(index);
    }

    void QuantumState::Normalize()
    {
        double sum = 0.0;

        for (const auto& amplitude : amplitudes)
        {
            sum += std::norm(amplitude);
        }

        double magnitude = std::sqrt(sum);

        if (magnitude == 0.0)
            return;

        for (auto& amplitude : amplitudes)
        {
            amplitude /= magnitude;
        }
    }

    void QuantumState::Reset()
{
    std::fill(amplitudes.begin(),
              amplitudes.end(),
              std::complex<double>(0.0, 0.0));
                amplitudes[0] = {1.0, 0.0};
}
}
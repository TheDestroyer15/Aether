#pragma once
#include "Gate.h"
#include <cstddef>


namespace Aether {
    namespace Gate {
        class Hadamard : public Gate{
            private:
                std::size_t target;
            public:

                explicit Hadamard(size_t);

                void Apply(QuantumState&) const override;

        };
    }
}
#pragma once
#include "Gate.h"
#include <cstddef>


namespace Aether {
    namespace Gate {
        class X : public Gate{
            private:
                std::size_t target;
            public:

                explicit X(size_t);

                void Apply(QuantumState&) const override;

        };
    }
}
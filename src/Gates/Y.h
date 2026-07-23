#pragma once
#include "Gate.h"
#include <cstddef>


namespace Aether {
    namespace Gate {
        class Y : public Gate{
            private:
                std::size_t target;
            public:

                explicit Y(size_t);

                void Apply(QuantumState&) const override;

        };
    }
}
#pragma once
#include "../Quantum/State.h"

namespace Aether {
    namespace Gate {
            class Gate{
                public:
                    virtual ~Gate() = default;
                    
                    virtual void Apply(QuantumState& ) const = 0;
            };
    }
}